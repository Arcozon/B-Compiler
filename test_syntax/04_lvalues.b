lvalues(p, v) {
	auto a, b;
	a = b = 0;
	*p = 1;
	*(p + 1) = 2;
	v[0] = 3;
	v[1][2] = 4;
	get()[0] = 5;
	*p++ = 6;
	++*p;
	v[0]++;
	a = &b;
	a = & v[2];

	// affectations composees (style B)
	a =+ 1;
	a =- 1;
	a =* 2;
	a =/ 2;
	a =<< 3;
	a =& 0xF;

	// invalides : (*p)++;  (a) = 1;  f() = 1;  ++1;
}
