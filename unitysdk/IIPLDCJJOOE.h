#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define IIPLDCJJOOE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A140850)
#define IIPLDCJJOOE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A140780)
#define IIPLDCJJOOE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A140590)
#define IIPLDCJJOOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A140840)

inline static constexpr unsigned int IIPLDCJJOOE_TypeDefinitionIndex = 90728;

class IIPLDCJJOOE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIToggleButton* GHKPPBJEHEL; // 0x18
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EPMGCIAKDKF; // 0x28
	::FBHGBBPGIDE* LICIFODEENP; // 0x30
	::EBCLJGKEICM* OCEDJBNONGB; // 0x38
	::FBHGBBPGIDE* BJOOKFKBEHF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPLDCJJOOE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIPLDCJJOOE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPLDCJJOOE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIPLDCJJOOE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
