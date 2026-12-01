#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FNGJOMDPLKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12D6C180)
#define FNGJOMDPLKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12D6C080)
#define FNGJOMDPLKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12D6BE00)
#define FNGJOMDPLKK__CTOR_OFFSET UNITYSDK_OFFSET(0x12D6C170)

inline static constexpr unsigned int FNGJOMDPLKK_TypeDefinitionIndex = 49544;

class FNGJOMDPLKK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::EBCLJGKEICM* PDEHDEOMNBF; // 0x28
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x30
	::UnityEngine::RectTransform* CLOHDHNECFM; // 0x38
	::EBCLJGKEICM* JKFIJBLJPMI; // 0x40
	::UnityEngine::GameObject* BFEKPMFNOPH; // 0x48
	::EBCLJGKEICM* OMPKACGLBHJ; // 0x50
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x58
	::UnityEngine::GameObject* EPMGCIAKDKF; // 0x60
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x68
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x70
	::UnityEngine::GameObject* LCOLKDDGBNB; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGJOMDPLKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNGJOMDPLKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNGJOMDPLKK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNGJOMDPLKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
