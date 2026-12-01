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

#define AOKNPDHBBNI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179DF3E0)
#define AOKNPDHBBNI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179DF290)
#define AOKNPDHBBNI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179DEF50)
#define AOKNPDHBBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x179DF3D0)

inline static constexpr unsigned int AOKNPDHBBNI_TypeDefinitionIndex = 49827;

class AOKNPDHBBNI : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIZenkovQuestTypeWidgetController*>* NDJKIJDOMKJ; // 0x18
	::UnityEngine::RectTransform* BOBLGBANNGO; // 0x20
	::MoleMole::UIGeneralButtonController* EKHIELCDPHN; // 0x28
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x30
	::UnityEngine::RectTransform* ACPBBONNFOE; // 0x38
	::UnityEngine::RectTransform* HDCEKKOHMEG; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x50
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x58
	::UnityEngine::GameObject* LKAFGGLICBC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BIOLBLBCCCG; // 0x68
	::UnityEngine::RectTransform* NIIGOJMFCPC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DBFJEBAPHPH; // 0x78
	::FBHGBBPGIDE* CDGMMMEEGLJ; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x88
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* JFLNDLJMLMF; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKNPDHBBNI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOKNPDHBBNI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOKNPDHBBNI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOKNPDHBBNI_OOMHGIGLFKE_OFFSET))(this);
	}
};
