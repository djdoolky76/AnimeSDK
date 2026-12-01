#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIZenkovQuestTypeWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define FBMIPJLNBFG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1571ABE0)
#define FBMIPJLNBFG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1571AAE0)
#define FBMIPJLNBFG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1571A880)
#define FBMIPJLNBFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1571ABD0)

inline static constexpr unsigned int FBMIPJLNBFG_TypeDefinitionIndex = 87588;

class FBMIPJLNBFG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DBFJEBAPHPH; // 0x20
	::UnityEngine::RectTransform* ACPBBONNFOE; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovQuestTypeWidgetController*>* NDJKIJDOMKJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x40
	::UnityEngine::GameObject* LKAFGGLICBC; // 0x48
	::FBHGBBPGIDE* CDGMMMEEGLJ; // 0x50
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIPJLNBFG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBMIPJLNBFG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBMIPJLNBFG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBMIPJLNBFG_OOMHGIGLFKE_OFFSET))(this);
	}
};
