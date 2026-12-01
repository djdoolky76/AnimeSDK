#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define ANKGEMACENP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18DB35B0)
#define ANKGEMACENP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18DB3500)
#define ANKGEMACENP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18DB3380)
#define ANKGEMACENP__CTOR_OFFSET UNITYSDK_OFFSET(0x18DB35A0)

inline static constexpr unsigned int ANKGEMACENP_TypeDefinitionIndex = 56923;

class ANKGEMACENP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGEMACENP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKGEMACENP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANKGEMACENP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANKGEMACENP_OOMHGIGLFKE_OFFSET))(this);
	}
};
