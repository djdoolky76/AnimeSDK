#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UINewbieGuideStageRowWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FEFKKALNJHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x184D0BC0)
#define FEFKKALNJHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x184D0B10)
#define FEFKKALNJHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x184D0930)
#define FEFKKALNJHN__CTOR_OFFSET UNITYSDK_OFFSET(0x184D0BB0)

inline static constexpr unsigned int FEFKKALNJHN_TypeDefinitionIndex = 87894;

class FEFKKALNJHN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GHEOMEJKJDM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AOEGKHEMIHC; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UINewbieGuideStageRowWidgetController*>* EEAPLFNOCCP; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HPLPFGIHEMC; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFKKALNJHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEFKKALNJHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEFKKALNJHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFKKALNJHN_OOMHGIGLFKE_OFFSET))(this);
	}
};
