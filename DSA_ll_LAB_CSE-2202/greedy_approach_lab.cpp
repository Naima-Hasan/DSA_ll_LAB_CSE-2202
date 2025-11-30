#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job
{
  int ID, deadline, profit;
};
bool compare(Job a, Job b)
{
  return a.profit > b.profit;
}

int main()
{
  int n;
  cout << "Enter Number of Jobs: ";
  cin >> n;
  vector<Job> jobs(n);
  cout << "Enter Job ID, Deadline and Profit: \n";

  for (int i = 0; i < n; i++)
  {
    cin >> jobs[i].ID >> jobs[i].deadline >> jobs[i].profit;
  }
  sort(jobs.begin(), jobs.end(), compare);

  int maxDeadline;
  cout << "Enter Max Deadline: ";
  cin >> maxDeadline;

  int maxProfit = 0;

  int jobSequence[maxDeadline];
  for (int i = 0; i < maxDeadline; i++)
  {
    jobSequence[i] = -1; 
  }

  for (int i = 0; i < n; i++) 
  {
    for (int j = jobs[i].deadline - 1; j >= 0; j--)
    { 
     
      if (jobSequence[j] == -1)
      {
        jobSequence[j] = jobs[i].ID;
        maxProfit += jobs[i].profit;
        break;
      }
    }
  }
  cout << "Jobsequence Are: \n";
  for (int i = 0; i < maxDeadline; i++)
  {
    cout << jobSequence[i] << " ";
  }
  cout << "Max Profit: " << maxProfit << endl;
  return 0;
}