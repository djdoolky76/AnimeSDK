#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KLJOAGEHPBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16BA5A00)
#define KLJOAGEHPBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16BA58A0)
#define KLJOAGEHPBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16BA5680)
#define KLJOAGEHPBA__CTOR_OFFSET UNITYSDK_OFFSET(0x16BA59F0)

inline static constexpr unsigned int KLJOAGEHPBA_TypeDefinitionIndex = 75150;

class KLJOAGEHPBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::FBHGBBPGIDE* BCLAIEGGDIE; // 0x20
	::FBHGBBPGIDE* IDOKKDKKBGK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GNBECEEOMOJ; // 0x30
	::EBCLJGKEICM* HCIIJGPBOAA; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::EBCLJGKEICM* NFHFNDBGFIC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJOAGEHPBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLJOAGEHPBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLJOAGEHPBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLJOAGEHPBA_OOMHGIGLFKE_OFFSET))(this);
	}
};
