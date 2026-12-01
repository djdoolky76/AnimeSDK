#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define IEPIKCPKHMH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16593DD0)
#define IEPIKCPKHMH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16593D00)
#define IEPIKCPKHMH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16593BC0)
#define IEPIKCPKHMH__CTOR_OFFSET UNITYSDK_OFFSET(0x16593DC0)

inline static constexpr unsigned int IEPIKCPKHMH_TypeDefinitionIndex = 90616;

class IEPIKCPKHMH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPIKCPKHMH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEPIKCPKHMH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEPIKCPKHMH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPIKCPKHMH_OOMHGIGLFKE_OFFSET))(this);
	}
};
