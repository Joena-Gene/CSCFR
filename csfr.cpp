#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
#include <algorithm>

using namespace std;


// STRUCTURES
struct Question {
    string question;
    vector<string> choices;
};

struct Result {
    string field;
    int score;
};

struct FieldInfo {
    string description;
    string roadmap;
};


// SKILLS
vector<string> skills = {
    "dev",
    "data",
    "design",
    "security",
    "system"
};

// QUESTIONS 

vector<Question> questions = {
{
"When faced with a complex technical problem, what approach do you usually take first?",
{
"Break the problem into smaller logical steps and solve them one by one",
"Look for patterns or trends in available data before deciding",
"Think of a creative or alternative solution",
"Check for possible risks, errors, or vulnerabilities",
"Analyze how different system components interact"
}
},
{
"You wrote a program but it produces errors. What is your first response?",
{
"Debug the code step-by-step to find the issue",
"Analyze the output and identify unusual patterns",
"Redesign the logic or structure of the program",
"Check if the issue could be a security flaw",
"Verify system configuration or environment settings"
}
},
{
"In a group project, what part excites you the most?",
{
"Developing the main functionality of the system",
"Analyzing data and interpreting results",
"Designing the layout and user interface",
"Ensuring the system is secure and protected",
"Improving system performance and efficiency"
}
},
{
"A website is running slowly. What would you most likely investigate?",
{
"Optimize code and reduce unnecessary processes",
"Analyze traffic data and usage patterns",
"Improve layout and visual elements",
"Check for possible cyber attacks or threats",
"Evaluate server performance and system resources"
}
},
{
"Which type of task do you prefer the most?",
{
"Building applications or systems",
"Analyzing data and extracting insights",
"Designing visually appealing interfaces",
"Identifying weaknesses or errors in systems",
"Improving system structure and workflows"
}
},
{
"You enjoy learning new topics when they involve:",
{
"Hands-on project building and coding",
"Studying data and drawing conclusions",
"Creating designs or visual outputs",
"Testing systems and finding issues",
"Understanding how systems are structured"
}
},
{
"If a system suddenly fails, what would you most likely do?",
{
"Fix the logic or code errors",
"Analyze logs and data for inconsistencies",
"Redesign the interface or workflow",
"Investigate possible security breaches",
"Check system configuration and connections"
}
},
{
"Which area are you naturally more interested in?",
{
"Applications and software systems",
"Data, statistics, and trends",
"Design and user experience",
"Security and protection systems",
"Networks and infrastructure"
}
},
{
"In a team environment, what role do you usually take?",
{
"Developer who builds the system",
"Analyst who studies data and results",
"Designer who handles visuals and layout",
"Security tester who checks for vulnerabilities",
"System manager who oversees operations"
}
},
{
"Which activity feels most natural to you?",
{
"Writing and debugging code",
"Interpreting data and making conclusions",
"Designing interfaces and visuals",
"Finding system weaknesses",
"Managing systems and configurations"
}
},
{
"When learning something new, you prefer to:",
{
"Practice immediately through coding",
"Understand patterns and concepts deeply",
"Experiment creatively with ideas",
"Test the limits and identify issues",
"Study how different components connect"
}
},
{
"You feel most satisfied when:",
{
"Your code works correctly",
"Data results are accurate and meaningful",
"Your design looks clean and attractive",
"A system is secure from threats",
"A system runs efficiently and smoothly"
}
},
{
"Which type of project would you choose?",
{
"Building an application",
"Creating reports from data",
"Designing a user interface",
"Testing system security",
"Managing servers or cloud systems"
}
},
{
"You are curious about:",
{
"How applications are built",
"Why data behaves in certain ways",
"How designs influence users",
"How hacking and security work",
"How systems communicate internally"
}
},
{
"A bug appears in a system. What is your priority?",
{
"Debug and fix the code",
"Analyze logs and system data",
"Improve the design or usability",
"Check for possible exploitation",
"Review system configuration"
}
},
{
"What motivates you the most?",
{
"Creating useful systems",
"Discovering insights from data",
"Designing creative outputs",
"Protecting systems from threats",
"Optimizing system performance"
}
},
{
"Which skill best describes you?",
{
"Logical and structured thinking",
"Analytical and data-driven thinking",
"Creative and artistic thinking",
"Observant and detail-focused thinking",
"Technical and system-oriented thinking"
}
},
{
"Which tools are you more comfortable using?",
{
"Code editors and development tools",
"Data dashboards and analytics tools",
"Design software and prototyping tools",
"Security testing tools",
"Cloud platforms and system tools"
}
},
{
"In a project, what do you prioritize most?",
{
"Functionality and features",
"Accuracy and reliability of data",
"User experience and design",
"Security and safety",
"Performance and efficiency"
}
},
{
"If given full control of a project, what would you focus on?",
{
"Building the system from scratch",
"Analyzing and improving data",
"Designing its appearance",
"Securing it from threats",
"Optimizing and maintaining it"
}
}
};

unordered_map<string, unordered_map<string, int>> fieldProfiles = {

{"Software Development", {{"dev",5},{"data",2},{"design",1},{"security",1},{"system",2}}},
{"Web Development", {{"dev",4},{"design",4},{"data",2},{"security",1},{"system",2}}},
{"Mobile App Development", {{"dev",5},{"design",3},{"system",2},{"data",1},{"security",1}}},
{"API Development", {{"dev",5},{"system",3},{"data",3},{"security",2},{"design",1}}},

{"Data Science", {{"data",5},{"dev",3},{"system",2},{"design",1},{"security",1}}},
{"Data Analytics", {{"data",5},{"design",2},{"dev",2},{"system",1},{"security",1}}},
{"Artificial Intelligence", {{"data",5},{"dev",4},{"system",2},{"design",1},{"security",1}}},
{"Machine Learning", {{"data",5},{"dev",4},{"system",2},{"design",1},{"security",1}}},

{"Cybersecurity", {{"security",5},{"system",4},{"dev",2},{"data",2},{"design",1}}},
{"Ethical Hacking", {{"security",5},{"system",4},{"dev",3},{"data",1},{"design",1}}},
{"Networking", {{"system",5},{"security",3},{"dev",2},{"data",1},{"design",1}}},
{"System Administration", {{"system",5},{"security",3},{"dev",2},{"data",1},{"design",1}}},

{"Cloud Computing", {{"system",5},{"dev",3},{"security",3},{"data",2},{"design",1}}},
{"DevOps Engineering", {{"system",5},{"dev",4},{"security",3},{"data",2},{"design",1}}},

{"Database Management", {{"data",5},{"system",3},{"dev",2},{"security",2},{"design",1}}},
{"Business Intelligence", {{"data",5},{"design",3},{"system",2},{"dev",1},{"security",1}}},
{"Information Systems", {{"system",4},{"data",4},{"dev",2},{"design",2},{"security",2}}},

{"Game Development", {{"design",5},{"dev",4},{"system",2},{"data",1},{"security",1}}},
{"Computer Graphics", {{"design",5},{"dev",3},{"data",2},{"system",1},{"security",1}}},
{"UI/UX Design", {{"design",5},{"data",2},{"dev",2},{"system",1},{"security",1}}},

{"Internet of Things (IoT)", {{"system",5},{"dev",3},{"data",2},{"security",2},{"design",1}}},
{"Robotics", {{"system",5},{"dev",4},{"data",2},{"security",1},{"design",1}}},
{"Blockchain", {{"system",4},{"security",4},{"dev",3},{"data",2},{"design",1}}},
{"Operating Systems", {{"system",5},{"dev",4},{"security",3},{"data",1},{"design",1}}}

};

unordered_map<string, FieldInfo> fieldInfo = {

{"Software Development", {
"Focuses on building applications that solve real-world problems (desktop, backend systems, tools). It involves writing code, designing logic, debugging, and maintaining software over time. Developers work with programming languages (Python, Java, C#) and apply problem-solving skills to create efficient and reliable systems.",
R"(Beginner Roadmap:

Foundations:
- Learn Python or Java basics (variables, loops, functions)
- Understand logical problem-solving

Practice:
- Build small programs:
  • Calculator
  • Guessing game
  • Quiz system

Core Skills:
- Study data structures (lists, dictionaries)
- Learn debugging and error handling

Projects:
- Create simple systems:
  • To-do list app
  • Student record system

Tools to Use:
- VS Code
- Python / Java
- GitHub

Next Steps:
- Learn web development
- Explore backend frameworks (Flask/Django)
)"
}},

{"Web Development", {
"Involves creating websites and web applications including frontend (user interface with HTML, CSS, JavaScript) and backend (server logic, databases, and APIs) to deliver responsive and user-friendly systems.",
R"(Beginner Roadmap:

Foundations:
- Learn HTML and CSS
- Understand layout and design

Interactivity:
- Learn JavaScript basics
- Add simple interactions

Practice:
- Build:
  • Portfolio website
  • Landing page

Core Skills:
- Learn responsive design
- Understand UI/UX basics

Projects:
- Create multi-page websites
- Add simple backend features

Tools to Use:
- VS Code
- Browser DevTools
- GitHub

Next Steps:
- Learn frameworks (React)
)"
}},

{"Mobile App Development", {
"Focuses on developing applications for smartphones and tablets, including interface design, performance optimization, and integration of mobile features like camera and GPS.",
R"(Beginner Roadmap:

Foundations:
- Learn Java/Kotlin or Flutter
- Understand mobile UI layouts

Practice:
- Build simple apps:
  • Calculator
  • Notes app

Core Skills:
- Learn data storage in apps
- Understand app navigation

Projects:
- Create basic mobile apps
- Connect apps to APIs

Tools to Use:
- Android Studio / Flutter
- Emulator

Next Steps:
- Improve UI/UX
- Publish simple apps
)"
}},

{"API Development", {
"Centers on building application programming interfaces that allow different systems to communicate by handling requests and responses between services and applications.",
R"(Beginner Roadmap:

Foundations:
- Learn Python (Flask/FastAPI)
- Understand API concepts

Core Skills:
- Learn HTTP methods (GET, POST)
- Understand JSON data

Practice:
- Build simple APIs
- Test endpoints

Projects:
- Create a CRUD API
- Connect API to frontend

Tools to Use:
- Python
- Postman
- VS Code

Next Steps:
- Learn authentication
- Build REST APIs
)"
}},

{"Data Science", {
"Combines programming, statistics, and analysis to extract insights from large datasets, identify patterns, and build predictive models for decision-making.",
R"(Beginner Roadmap:

Foundations:
- Learn Python basics
- Understand statistics

Data Handling:
- Learn Pandas
- Work with datasets

Visualization:
- Create charts
- Interpret trends

Practice:
- Analyze data:
  • Survey results
  • Sales data

Tools to Use:
- Python
- Jupyter Notebook

Next Steps:
- Learn machine learning
)"
}},

{"Data Analytics", {
"Focuses on examining data to find trends and insights using tools like Excel, SQL, and dashboards to support data-driven decisions.",
R"(Beginner Roadmap:

Foundations:
- Learn Excel basics
- Understand data tables

Core Skills:
- Learn SQL
- Interpret charts

Practice:
- Analyze datasets

Projects:
- Create dashboards

Tools to Use:
- Excel
- SQL
- Power BI / Tableau

Next Steps:
- Improve visualization
)"
}},

{"Artificial Intelligence", {
"Involves creating systems that simulate human intelligence such as reasoning, learning, and language understanding, commonly used in chatbots and smart applications.",
R"(Beginner Roadmap:

Foundations:
- Learn Python
- Understand basic AI concepts

Core Skills:
- Learn classification and prediction

Practice:
- Build simple AI examples

Projects:
- Create basic AI systems

Tools to Use:
- Python
- AI libraries

Next Steps:
- Study advanced AI models
)"
}},

{"Machine Learning", {
"A subset of AI that enables computers to learn from data and improve performance over time without explicit programming, often used for predictions and classifications.",
R"(Beginner Roadmap:

Foundations:
- Learn Python and statistics
- Understand datasets

Core Skills:
- Learn ML algorithms

Practice:
- Train simple models

Projects:
- Build prediction systems

Tools to Use:
- Scikit-learn
- Python

Next Steps:
- Improve model accuracy
)"
}},

{"Cybersecurity", {
"Focuses on protecting systems, networks, and data from cyber threats by identifying vulnerabilities and implementing security measures.",
R"(Beginner Roadmap:

Foundations:
- Learn networking basics
- Understand threats

Core Skills:
- Learn security principles

Practice:
- Identify vulnerabilities

Projects:
- Secure simple systems

Tools to Use:
- Linux
- Security tools

Next Steps:
- Learn ethical hacking
)"
}},

{"Ethical Hacking", {
"Involves legally testing systems for security weaknesses by simulating cyber attacks to find and fix vulnerabilities before they are exploited.",
R"(Beginner Roadmap:

Foundations:
- Learn networking and Linux

Core Skills:
- Understand vulnerabilities

Practice:
- Use basic hacking tools

Projects:
- Test system security

Tools to Use:
- Kali Linux

Next Steps:
- Advanced penetration testing
)"
}},

{"Networking", {
"Deals with how computers and devices connect and communicate, including configuring and managing networks like routers, servers, and internet systems.",
R"(Beginner Roadmap:

Foundations:
- Learn IP, DNS, routers

Core Skills:
- Understand network setup

Practice:
- Configure networks

Projects:
- Build simple network setups

Tools to Use:
- Networking tools

Next Steps:
- Study CCNA
)"
}},

{"System Administration", {
"Focuses on managing and maintaining computer systems and servers, including user management, updates, security, and system performance.",
R"(Beginner Roadmap:

Foundations:
- Learn Linux/Windows basics
- Understand file systems and commands

Core Skills:
- Manage users and permissions
- Monitor system performance

Practice:
- Perform system maintenance tasks
- Configure basic server settings

Projects:
- Set up a local server
- Manage user accounts and access

Tools to Use:
- Linux (Ubuntu)
- Command Line

Next Steps:
- Automate tasks using scripts
- Learn server deployment
)"
}},

{"Cloud Computing", {
"Involves using remote servers over the internet to store data and run applications, providing scalable and flexible computing resources.",
R"(Beginner Roadmap:

Foundations:
- Understand cloud concepts
- Learn how servers and storage work

Core Skills:
- Learn basic cloud services
- Understand deployment concepts

Practice:
- Use free cloud platforms

Projects:
- Deploy a simple app online
- Store and access data from cloud

Tools to Use:
- AWS / Azure / Google Cloud

Next Steps:
- Learn advanced cloud services
- Manage scalable applications
)"
}},

{"DevOps Engineering", {
"Combines development and operations to automate processes like testing and deployment, improving software delivery speed and reliability.",
R"(Beginner Roadmap:

Foundations:
- Learn Git and version control
- Understand development workflow

Core Skills:
- Learn CI/CD concepts
- Understand automation

Practice:
- Use GitHub for projects

Projects:
- Automate simple deployments

Tools to Use:
- Git
- Docker

Next Steps:
- Learn CI/CD pipelines
- Improve deployment automation
)"
}},

{"Database Management", {
"Focuses on organizing, storing, and retrieving data efficiently using database systems and query languages like SQL.",
R"(Beginner Roadmap:

Foundations:
- Learn SQL basics
- Understand tables and relationships

Core Skills:
- Write queries
- Design simple databases

Practice:
- Work with sample databases

Projects:
- Create a database system
- Build simple data-driven apps

Tools to Use:
- MySQL / SQLite

Next Steps:
- Learn advanced queries
- Optimize database performance
)"
}},

{"Business Intelligence", {
"Transforms data into meaningful insights through reports and visualizations to help organizations make informed business decisions.",
R"(Beginner Roadmap:

Foundations:
- Learn Excel basics
- Understand reports and charts

Core Skills:
- Learn data visualization
- Interpret business data

Practice:
- Create reports

Projects:
- Build dashboards
- Present insights

Tools to Use:
- Excel
- Power BI / Tableau

Next Steps:
- Improve data storytelling
- Analyze complex datasets
)"
}},

{"Information Systems", {
"Focuses on how technology is used in organizations to manage operations, data, and workflows by combining technical and business knowledge.",
R"(Beginner Roadmap:

Foundations:
- Understand systems and workflows
- Learn basic IT concepts

Core Skills:
- Study system analysis
- Learn documentation

Practice:
- Analyze simple systems

Projects:
- Design a basic system workflow

Tools to Use:
- Documentation tools

Next Steps:
- Improve system planning skills
)"
}},

{"Game Development", {
"Involves designing and creating video games using programming, graphics, and game engines, including gameplay mechanics and user experience.",
R"(Beginner Roadmap:

Foundations:
- Learn C# or C++
- Understand game design basics

Core Skills:
- Use game engines (Unity)
- Learn game mechanics

Practice:
- Build simple games

Projects:
- Create a playable game
- Add basic features

Tools to Use:
- Unity

Next Steps:
- Improve graphics and gameplay
)"
}},

{"Computer Graphics", {
"Focuses on creating visual content such as 2D and 3D images, animations, and simulations used in games, films, and digital design.",
R"(Beginner Roadmap:

Foundations:
- Learn basic graphics concepts

Core Skills:
- Use tools like Blender
- Understand rendering

Practice:
- Create models

Projects:
- Build 3D designs

Tools to Use:
- Blender

Next Steps:
- Explore animation and rendering
)"
}},

{"UI/UX Design", {
"Centers on designing user interfaces and improving user experience by focusing on usability, accessibility, and visual appeal.",
R"(Beginner Roadmap:

Foundations:
- Learn design principles
- Understand user experience

Core Skills:
- Use design tools (Figma)
- Study layouts and usability

Practice:
- Design mockups

Projects:
- Create app interfaces

Tools to Use:
- Figma

Next Steps:
- Improve UX research skills
)"
}},

{"Internet of Things (IoT)", {
"Involves connecting physical devices to the internet so they can collect and exchange data for automation and smart systems.",
R"(Beginner Roadmap:

Foundations:
- Learn Arduino basics
- Understand sensors

Core Skills:
- Connect devices to internet

Practice:
- Build simple IoT systems

Projects:
- Create smart device projects

Tools to Use:
- Arduino

Next Steps:
- Automate systems
)"
}},

{"Robotics", {
"Combines programming, electronics, and mechanics to build machines that can perform tasks automatically or assist humans.",
R"(Beginner Roadmap:

Foundations:
- Learn programming basics
- Understand electronics

Core Skills:
- Work with sensors and motors

Practice:
- Build simple robots

Projects:
- Create automated robots

Tools to Use:
- Arduino

Next Steps:
- Improve automation
)"
}},

{"Blockchain", {
"A decentralized technology used to securely record transactions across multiple systems, commonly used in cryptocurrencies and secure digital applications.",
R"(Beginner Roadmap:

Foundations:
- Learn blockchain basics
- Understand transactions

Core Skills:
- Learn smart contracts

Practice:
- Use blockchain tools

Projects:
- Create simple blockchain apps

Tools to Use:
- Blockchain platforms

Next Steps:
- Explore real-world applications
)"
}},

{"Operating Systems", {
"Focuses on how computers manage hardware and software resources such as memory, processes, and files, forming the foundation of all computer operations.",
R"(Beginner Roadmap:

Foundations:
- Learn how operating systems work

Core Skills:
- Understand processes and memory

Practice:
- Use Linux commands

Projects:
- Explore system behavior

Tools to Use:
- Linux

Next Steps:
- Study system programming
)"
}}

};


int main() {
    string username;
    vector<int> answers;
    unordered_map<string, int> skillScores;

    // initialize skill scores
    for (string skill : skills) {
        skillScores[skill] = 0;
    }

    
    // START
    cout << "=============================================\n";
    cout << "     Computer Science Field Recommender\n";
    cout << "=============================================\n";

    cout << "\nEnter Name: ";
    getline(cin, username);

    
    // SHOW QUESTIONS
    
    for (int i = 0; i < questions.size(); i++) {
        cout << "\n---------------------------------------------\n";
        cout << "Question " << i + 1 << ":\n";
        cout << questions[i].question << "\n\n";

        // display choices
        for (int j = 0; j < questions[i].choices.size(); j++) {
            cout << j + 1 << ". " << questions[i].choices[j] << endl;
        }

        int choice;

        cout << "\nEnter your answer (1-5): ";
        cin >> choice;

        
        while (choice < 1 || choice > 5) {
            cout << "Invalid input. Please enter 1-5: ";
            cin >> choice;
        }

        // save answer
        answers.push_back(choice - 1);
    }

    
    // COMPUTE SKILL SCORES
    
    for (int ans : answers) {
        string skill = skills[ans];
        skillScores[skill]++;
    }

    
    // COMPUTE FIELD SCORES
    vector<Result> results;

    for (auto field : fieldProfiles) {
        int score = 0;

        for (string skill : skills) {
            score += skillScores[skill] * field.second[skill];
        }

        results.push_back({field.first, score});
    }

    // SORT RESULTS
    sort(results.begin(), results.end(),
        [](Result a, Result b) {
            return a.score > b.score;
        });

    
    // SHOW RESULTS
    cout << "\n=============================================\n";
    cout << "                RESULTS\n";
    cout << "=============================================\n";

    cout << "\n" << username << "'s Results\n";

    for (int i = 0; i < 3; i++) {
        string fieldName = results[i].field;

        cout << "\n=============================================\n";
        cout << fieldName << " (Score: " << results[i].score << ")\n";

        cout << "\nDescription:\n";
        cout << fieldInfo[fieldName].description << "\n";

        cout << "\n";
        cout << fieldInfo[fieldName].roadmap << "\n";
    }

    return 0;
}

//g++ csfr.cpp -o csfr
//.\csfr.exe