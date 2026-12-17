outfile: main.o insert_data.o display_data.o modify_data.o delete_data.o sort_data.o save_data.o load_data.o generate_roll_no.o
	cc main.o insert_data.o display_data.o modify_data.o delete_data.o sort_data.o save_data.o load_data.o generate_roll_no.o -o outfile

main.o: main.c header.c
	cc -c main.c

insert_data.o: insert_data.c header.c
	cc -c insert_data.c

display_data.o: display_data.c header.c
	cc -c display_data.c

modify_data.o: modify_data.c header.c
	cc -c modify_data.c

delete_data.o: delete_data.c header.c
	cc -c delete_data.c

sort_data.o: sort_data.c header.c
	cc -c sort_data.c

save_data.o: save_data.c header.c
	cc -c save_data.c

load_data.o: load_data.c header.c
	cc -c load_data.c

generate_roll_no.o: generate_roll_no.c header.c
	cc -c generate_roll_no.c

clean:
	rm -f *.o outfile
