arithmetique(a, b, c) {
	auto x;
	x = a + b * c % 7 - a / 2;
	x = a << 2 >> 1;
	x = a & b ^ c | 0xFF;
	x = a < b && b <= c || a != c;
	x = !a + ~b;
	x = - a;
	x = a ? b : c ? a : 0;
	x = (a, b, c);
}

flottants(a, b) {
	auto f;
	f = # a #+ 1.5 #* 3.;
	f = f #/ # b #- 0.5;
	f = #- f;
	f#++;
	#--f;
	f =#+ 2.0;
	if (f #>= 10.0)
		return ## f;
}

constantes() {
	auto x;
	x = 42;
	x = 017;
	x = 0x2A;
	x = 0b101010;
	x = 'ab';
	x = "ligne\n";
}
