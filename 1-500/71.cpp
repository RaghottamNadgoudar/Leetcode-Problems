class Solution
{
public:
    string simplifyPath(string path)
    {
        stack<string> st;
        int wordst = 0;
        string s;
        for (int i = 0; i < path.length(); i++)
        {
            if (path[i] == '/')
            {
                continue;
            }
            else if (isalpha(path[i]))
            {
                string temp;
                while (i < path.length() && path[i] != '/')
                {
                    temp += path[i];
                    i++;
                }
                st.push(temp);
            }
            else if (path[i] == '.' || path[i] == '_')
            {
                string temp;
                while (i < path.length() && path[i] != '/')
                {
                    temp += path[i];
                    i++;
                }
                i--;
                if (temp == ".")
                {
                }
                else if (temp == "..")
                {
                    if (!st.empty())
                        st.pop();
                }
                else
                {
                    st.push(temp);
                }
            }
        }
        // Build final path from stack
        vector<string> folders;

        // Pop elements from stack to vector in correct order
        while (!st.empty())
        {
            string top = st.top();
            st.pop();
            // Skip standalone slashes
            if (top != "/")
            {
                folders.push_back(top);
            }
        }

        // The stack is LIFO, so reverse vector to get root-to-leaf order
        reverse(folders.begin(), folders.end());

        // Construct the path string
        s = "";
        for (string folder : folders)
        {
            s += "/" + folder;
        }

        // If stack was empty → root path
        if (s.empty())
            s = "/";

        return s;
    }
};