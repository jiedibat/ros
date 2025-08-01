#include <ros/ros.h>
#include <relative_move/SetRelativeMove.h>

bool position(double x, double y, double theta)
{
    ros::NodeHandle n; //定义一个节点句柄
    ros::service::waitForService("relative_move");
    ros::ServiceClient client = n.serviceClient<relative_move::SetRelativeMove>("relative_move"); //创建一个客户端
    relative_move::SetRelativeMove rel; //创建一个请求
    //定义请求值
    rel.request.goal.x = x; //x方向移动值(m)
    rel.request.goal.y = y; //y方向移动值(m)
    rel.request.goal.theta = theta; //旋转角度(rad)
    rel.request.global_frame = "odom";  // 默认odom即可
    client.call(rel);   //对服务发出请求
    return rel.response.success; 
}

int main(int argc,char** argv)
{
    double pi = 3.1415926; //圆周率
    ros::init(argc,argv,"Relmove"); //初始节点
    position(0.2,0,0);    //x移动0.2
    std::cout<<"At position"<<std::endl;
    position(0,0,pi/2);     //旋转90度，逆时针
    std::cout<<"At position"<<std::endl;
    position(0.2,0,0);  //x移动0.2
    std::cout<<"At position"<<std::endl;
    position(0,0,pi/2);     //旋转90度，逆时针
    std::cout<<"At position"<<std::endl;
    position(0.2,0,0);      //x移动0.2
    std::cout<<"At position"<<std::endl;
    position(0,0,pi/2);     //旋转90度，逆时针
    std::cout<<"At position"<<std::endl;
    position(0.2,0,0);      //x移动0.2
    std::cout<<"At position"<<std::endl;
position(0,0,pi/2);     //旋转90度，逆时针
    std::cout<<"At position"<<std::endl;
    return 0;
}

