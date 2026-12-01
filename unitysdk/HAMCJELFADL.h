#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define HAMCJELFADL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173BFDB0)
#define HAMCJELFADL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x173BFD00)
#define HAMCJELFADL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173BFB80)
#define HAMCJELFADL__CTOR_OFFSET UNITYSDK_OFFSET(0x173BFDA0)

inline static constexpr unsigned int HAMCJELFADL_TypeDefinitionIndex = 50101;

class HAMCJELFADL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::EBCLJGKEICM* BAAMOJHMJNG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMCJELFADL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAMCJELFADL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAMCJELFADL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAMCJELFADL_OOMHGIGLFKE_OFFSET))(this);
	}
};
