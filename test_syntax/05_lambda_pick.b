appliquer(f, x) return f(x);

main() {
	auto carre, r;
	carre = lambda(n) {
		return n * n;
	};
	r = appliquer(carre, 4);
	r = lambda(a, b) { return a + b; }(1, 2);
	r = pick {
		if (r > 10)
			drop 10;
		drop r;
	};
}
