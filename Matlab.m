Nx=100;
x=linspace(0,2,100); % size of the domain 0 to 2,with grid points 100
u_0=exp((-1/0.05)*(x-0.5).^2);
plot(x,u_0);         %ploting the initial condition
xlabel('x')
ylabel('u(x,0)')

%%partb) solving PDE

delt=0.001; %given time step size

xmax=2;
delx=xmax/(Nx-1);     %size=2,grid number,Nx=100

tmin=0;
tmax=2.5;
t=tmin:delt:tmax;     %number of time points 
Nt=length(t)-1;       %number of time steps 

u=zeros(Nt,Nx);     %initializing solution matrix
u(1,:)=u_0;         %initial condition, i.e t=0, timestep 1

for n=2:Nt          % starting from timestep 2 as at n=1 is initial condition 
    for i=2:Nx-1    % excluding boundary grid point 1 and Nx
        
      u(n,i)=u(n-1,i)-((delt)/(2*delx))*(u(n-1,i+1)-u(n-1,i-1));

    end
     u(n,1)=u(n-1,1)-((delt)/(2*delx))*(u(n-1,2)-u(n-1,Nx));    %first gridpoint
     u(n,Nx)=u(n-1,Nx)-((delt)/(2*delx))*(u(n-1,1)-u(n-1,Nx-1)); %last gridpoint

end

plot(x,u(50,:))    %t=0.5s or timestep=50
xlabel('x')
ylabel('u(x,0.5)')
grid on

plot(x,u(250,:))   %t=2.5s or timestep=250
xlabel('x')
ylabel('u(x,2.5)')
grid on



