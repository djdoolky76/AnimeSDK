#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIZenkovQuestTypeWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GFJBFJNCBAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13B8A670)
#define GFJBFJNCBAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13B8A520)
#define GFJBFJNCBAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13B8A1E0)
#define GFJBFJNCBAF__CTOR_OFFSET UNITYSDK_OFFSET(0x13B8A660)

inline static constexpr unsigned int GFJBFJNCBAF_TypeDefinitionIndex = 40851;

class GFJBFJNCBAF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::RectTransform* ACPBBONNFOE; // 0x20
	::UnityEngine::RectTransform* HDCEKKOHMEG; // 0x28
	::MoleMole::UIGeneralButtonController* EKHIELCDPHN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x38
	::UnityEngine::RectTransform* NIIGOJMFCPC; // 0x40
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovQuestTypeWidgetController*>* NDJKIJDOMKJ; // 0x50
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DBFJEBAPHPH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x68
	::UnityEngine::GameObject* LKAFGGLICBC; // 0x70
	::FBHGBBPGIDE* CDGMMMEEGLJ; // 0x78
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x80
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x88
	::UnityEngine::RectTransform* BOBLGBANNGO; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* JFLNDLJMLMF; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJBFJNCBAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFJBFJNCBAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJBFJNCBAF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFJBFJNCBAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
