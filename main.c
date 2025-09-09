#include <efi.h>
#include <efilib.h>

EFI_STATUS EFIAPI efi_main(EFI_HANDLE img, EFI_SYSTEM_TABLE *systble){
	InitializeLib(img,systble);
	CHAR16 mssg[] = {0x0986,0x09B2,0x09C1, ' ', 'O', 'S', 0 };
	CHAR16 goodbye[] = { '\n','G','O','O','D','B','Y','E',' ','W','O','R','L','D','\n', 0 };
	Print(mssg);
	Print(goodbye);
	while(1);
	return EFI_SUCCESS;
}

