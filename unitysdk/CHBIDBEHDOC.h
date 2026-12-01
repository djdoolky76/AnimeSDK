#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CHBIDBEHDOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x217562F0)
#define CHBIDBEHDOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x21756220)
#define CHBIDBEHDOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x217560B0)
#define CHBIDBEHDOC__CTOR_OFFSET UNITYSDK_OFFSET(0x217562E0)

inline static constexpr unsigned int CHBIDBEHDOC_TypeDefinitionIndex = 99038;

class CHBIDBEHDOC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KONMOMPCPIA; // 0x18
	::FBHGBBPGIDE* BFHIEAKCADO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BPLAFHNEGLJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBIDBEHDOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHBIDBEHDOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHBIDBEHDOC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHBIDBEHDOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
