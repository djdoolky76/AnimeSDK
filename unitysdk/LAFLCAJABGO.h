#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define LAFLCAJABGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14AF9FC0)
#define LAFLCAJABGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14AF9E80)
#define LAFLCAJABGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14AF9BD0)
#define LAFLCAJABGO__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF9FB0)

inline static constexpr unsigned int LAFLCAJABGO_TypeDefinitionIndex = 43088;

class LAFLCAJABGO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x20
	::EBCLJGKEICM* MNMAIOCOFGM; // 0x28
	::UnityEngine::RectTransform* AODIFLKNBLM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::FBHGBBPGIDE* KLAGLMKMDNA; // 0x40
	::UnityEngine::CanvasGroup* INJEMGAAEMO; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x58
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x60
	::UnityEngine::UI::HorizontalLayoutGroup* NKAJHGBCJGB; // 0x68
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x70
	::FBHGBBPGIDE* IHJOCGMLIHA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFLCAJABGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LAFLCAJABGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LAFLCAJABGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFLCAJABGO_OOMHGIGLFKE_OFFSET))(this);
	}
};
