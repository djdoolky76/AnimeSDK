#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CNBGOPIIFGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13969F80)
#define CNBGOPIIFGK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13969EB0)
#define CNBGOPIIFGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13969CC0)
#define CNBGOPIIFGK__CTOR_OFFSET UNITYSDK_OFFSET(0x13969F70)

inline static constexpr unsigned int CNBGOPIIFGK_TypeDefinitionIndex = 46951;

class CNBGOPIIFGK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IPBEPAIEHEO; // 0x20
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x28
	::EBCLJGKEICM* JKEHFBCPHID; // 0x30
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNBGOPIIFGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNBGOPIIFGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNBGOPIIFGK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNBGOPIIFGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
