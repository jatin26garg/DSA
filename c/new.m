A = [10 1 1; 2 10 1; 2 2 10];
b = [12; 13; 14];

x = zeros(3,1);

max_itr = 100;
tol = 1e-5;
n = length(b);

for k = 1:max_itr
    x_old = x;

    for i = 1:n
        sum1 = A(i,1:i-1)*x(1:i-1);
        sum2 = A(i,i+1:n)*x_old(i+1:n);
        x(i) = (b(i) - sum1 - sum2)/a(i,i);
    end

    if norm(x - x_old,inf) <  tol
        break;
    end
end

fprintf('x = %.6f' , x(1));
fprintf('y = %.6f' , x(2));
fprintf('z = %.6f' , x(3));



/*
clc;
clear;

f = @(x) (x / (x^2 +1));
a = 0;
b = 2;
n = 6;

h = (b-a)/n;
s = 0;

for i = 1:n-1
    s = s + f(a+i*h);
end

top = (h/2)*(f(a) + f(b) + 2*sum(s));
fprintf('the value of tap is %d', top);
*/

/*
f = @(x) 1./(1+ x.^2);
a = 0;
b = 2;
n = 4;

h = (b-a)/n;

if mod(n,2) ~= 0
    error('n not even');
end

x = a:h:b;
y = f(x);
I = (h/3)*(y(1) + y(end) + 4*sum(y(2:2:end-1)) + 2*(sum(y(3:2:end-2))));

fprintf('approx value = %0.6f\n',I);

*/
/*
A = [10 1 1; 2 10 1; 2 2 10];
b = [12; 13; 14];

x = zeros(3,1);
*/

/*
clc;
clear;

a = [1 1 1; 2 3 1; 1 2 3];
b = [6;11;14];

aug = [a b];
n = length(b);

for k = 1:n-1
    for i = k+1:n
        factor = aug(i,k)/aug(k,k);
        aug(i,:) = aug(i,:) - factor*aug(k,:);
    end
end

x = zeros(3,1);
x(n) = aug(n,n+1)/aug(n,n);

for i = n-1:-1:1
    x(i) = (aug(i,n+1) - x(i+1:n)*aug(i,i+1:n))/aug(i,i);
end

fprintf('x = %.6f\n',x(1));
fprintf('y = %.6f\n',x(2));
fprintf('z = %.6f\n',x(3));

*/

/*
A = [10 1 1; 2 10 1; 2 2 10];
b = [12; 13; 14];

max_itr = 100;
tol = 1e-6;

x = zeros(3,1);

for k = 1:max_itr
    x_old = x;  
    for i = 1:n
        sum1 = A(i,1:i-1)*x(1:i-1);
        sum2 = A(i,i+1:n)*x(i+1:n);
        x(i) = (b(i) - sum1 - sum2)/A(i,i);
    end

    if norm(x - x_old,inf) < tol
        break;
    end
end

fprintf('x = %0.6f',x(1));
fprintf('y = %0.6f',x(3));
fprintf('z = %0.6f',x(2));
*/
/*
clc;
clear all;

x = [1 2 3 4 5];
y = [2.2 2.8 3.6 4.5 5.1];

n = length(x);

Sx = sum(x);
Sy = sum(y);
Sxy = sum(x.*y);
Sxx = sum(x.^x);

b = (n*Sxy - Sx*Sy)/(n*Sxx - Sx*Sx);

a = (Sy - b*Sx)/n;

fprintf('the straight line is \n');
fprintf('y = %4f + %4fx ', a , b);

Y = a  + b*x;

plot(x,y,'ro','MarkerSize',8,'LineWidth',1);
hold on;

plot(x,Y,'b-','LineWidth',2);

xlabel('x');
ylabel('y');
title('Least square curve fitting');
legend('Given data points','Fitted staright line');
grid on;
hold off;

*/
/*
clc;
clear all;

A = [4 1 0;1 3 1;0 1 2];
x = [1;1;1];


tol =  0.0001;
max_itr = 100;

for k = 1:max_itr 
    x_old = x;
    y = A*x;
    lambda = max(abs(y));
    x = y/lambda;

    error = max(abs(x_old - x));
    if error < tol
        break;
    end
end

fprintf('corresponding eigen value')
disp(lambda);
disp('eigen vector is:')
disp(x);
*/

/*

clc;
clear all;

x = [1 2 3 4 5];
y= [2.2 2.8 3.6 4.5 5.1];

n = length(x);

Sx = sum(x);
Sy = sum(y);
Sxx = sum(x.^2);
Sxy = sum(x.*y);

b =  (n*Sxy - Sx*Sy)/(n*Sxx - Sx*Sx);
a = (Sy - b*Sx)/n;

fprintf('the fitted straight line is\n')
fprintf('Y = %4fx  + %4f', a, b);

Y = a + b*x;

plot(x,y,'ro','MarkerSize',8,'LineWidth',1);
hold on;

plot(x,Y,'-b','LineWidth',1);
xlabel('x')
ylabel('y')

title('Least Square Curve Fittig');
legend('Given data points','Fitted straight line');
grid on;
hold off;

*/

/*
clc;
clear;

f = @(x) (x/(x.^2 + 1));
a = 0;
b = 2;
n = 6;
h  = (b-a)/n;

s = 0;

for i = 1:n-1
    s  = s + f(a + i*h);
end

top = (h/2)*(f(a) + f(b) + 2*sum(s));
fprintf('the value of tap is %d', top);

*/

/*
clc;
clear;

f = @(x)(1./(1 + x.^2));
a = 0;
b = 2;
n = 4;
h = (b-a)/n;

if mod(n,2) ~= 0
    error('n is not even');
end

x = a:h:b;
y = f(x);

I = (h/3)*(y(1) + y(end) + 4*sum(y(2:2:end-1)) + 2*sum(y(3:2:end-2)));

fprintf('approx value = %0.6f\n',I);
exact = integral(f,a,b);
fprintf('exact vlaue = %0.6f',exact);
*/

/*

clc;
clear;

A = [1 1 1;2 3 1;1 2 3];
b = [6; 11 ; 14];
n = length(b);
aug = [A b];

for k = 1:n-1
    for i = k+1:n
        factor = aug(i,k)/aug(k,k);
        aug(i,:) = aug(i,:) - factor*aug(k,:);
    end
end

x = zeros(3,1);
x(n) = aug(n,n+1)/aug(n,n);

for i = n-1 :-1:1
    x(i) = (aug(i,n+1) - aug(i,i+1:n)*x(i+1:n))/aug(i,i);
end

fprintf('x = %.4f',x(1));
fprintf('y = %.4f',x(2));
fprintf('z = %.4f',x(3));

*/

/*

clc;
clear;

A = [10 1 1;2 10 1;2 2 10];
b = [12;13;14];

x = zeros(3,1);
max_itr = 100;
tol = 1e-6;
n = length(b);
for k =1:max_itr
    x_old = x;
    for i = 1:n
        sum1 = A(i,1:i-1)*x(1:i-1);
        sum2 = A(i,i+1:n)*x_old(i+1:n);

        x(i) = (b(i) - sum1 - sum2)/A(i,i);
    end
    
    if norm(x_old-x,inf) < tol
        break;
    end
end
fprintf('x = %0.6f\n',x(1));
fprintf('y = %0.6f\n',x(2));
fprintf('z = %0.6f\n',x(3));

*/



/*
clc;
clear;

x = [1 2 3 4 5];
y = [2.2 2.8 3.6 4.5 5.1];

n = length(x);

Sx = sum(x);
Sy = sum(y);
Sxx = sum(x.^2);
Sxy = sum(x.*y);

b = (n*Sxy - Sx*Sy)/(n*Sxx - Sx*Sx);
a = (Sy - b*Sx)/n;

Y = a*x + b;
fprintf('the fitted straight line is : \n');
fprintf('Y = %4fx + %4f',a,b);

plot(x,y,'ro','MarkerSize',8,'LineWidth',2);
hold on;

plot(x,y,'-b','LineWidth',1);
xlabel('x');
ylabel('y');
title('Least square curve fitting');
legend('Given data points','fitted straight line');
grid on;
hold off;
*/

/*

clc;
clear;

A = [4 1 0;1 3 1;0 1 2];


tol = 0.0001;
max_itr = 100;
x = [1;1;1];
for k = 1:max_itr
    x_old = x;
    y = A*x;
    lambda = max(abs(y));
    x = y/lambda;
    error = max(abs(x - x_old));
    if error < tol
        break;
    end
end
disp('Dominant eigenValue:');
disp(lambda);
disp('corresponding eigenVector');
disp(x);
disp('No of itr');
disp(k);
*/


/