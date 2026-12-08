boucles(n) {
	auto i;
	i = 0;
	while (i < n) {
		i++;
		if (i == 2)
			continue;
		else if (i == 5)
			next;
		if (i > 8)
			break;
	}
	return i;
}

choix(c) {
	switch (c) {
		case 'a':
			return 1;
		case 2:
			break;
		default:
			;
	}
	return;
}

saut(n) {
debut:
	if (--n)
		goto debut;
}
