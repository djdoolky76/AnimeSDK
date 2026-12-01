#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define NFAJGELADCH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E1C510)
#define NFAJGELADCH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E1C3B0)
#define NFAJGELADCH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E1C1E0)
#define NFAJGELADCH__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1C500)

inline static constexpr unsigned int NFAJGELADCH_TypeDefinitionIndex = 53945;

class NFAJGELADCH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x18
	::FBHGBBPGIDE* GHFMBJEBPLF; // 0x20
	::FBHGBBPGIDE* ADKIJAJNPMM; // 0x28
	::FBHGBBPGIDE* NDPPFMCIDFN; // 0x30
	::FBHGBBPGIDE* HNIKGALIKMJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAJGELADCH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFAJGELADCH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFAJGELADCH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFAJGELADCH_OOMHGIGLFKE_OFFSET))(this);
	}
};
