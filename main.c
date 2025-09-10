#include <efi.h>
#include <efilib.h>

EFI_STATUS EFIAPI efi_main(EFI_HANDLE img, EFI_SYSTEM_TABLE *systble){
	InitializeLib(img,systble);
	CHAR16 goodbye[] = { '\n','G','O','O','D','B','Y','E',' ','W','O','R','L','D','\n', 0 };
	BOOLEAN extt=FALSE;
	Print(goodbye);
	while(!extt){
	EFI_INPUT_KEY key;
		systble->ConOut->ClearScreen(systble->ConOut);
		Print(L"*******POTATO OS*******");
		Print(L"\n1.START POTATO");
		Print(L"\n2.SHOW CREDIT");
		Print(L"\n3.EXIT");
	WaitForSingleEvent(systble->ConIn->WaitForKey, 0);
	systble->ConIn->ReadKeyStroke(systble->ConIn,&key);
	switch (key.UnicodeChar){
		case '1':
			Print(L"\n\nkernel under construction\n");
			WaitForSingleEvent(systble->ConIn->WaitForKey, 0);
			break;
		case '2':
			Print(L"\n\n3AM SHOWERS\n");
			WaitForSingleEvent(systble->ConIn->WaitForKey, 0);
			break;
		case '3':
			Print(L"\n\n\n\n\n\n*******GOOOOOOODBYE********\n");
			systble->BootServices->Stall(3000000);
			WaitForSingleEvent(systble->ConIn->WaitForKey, 0);
			extt=TRUE;
			break;
		default:
			Print(L"\nSelect valid option\n");
			WaitForSingleEvent(systble->ConIn->WaitForKey, 0);
			break;
		}
	}
	return EFI_SUCCESS;
}

