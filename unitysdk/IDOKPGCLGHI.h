#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define IDOKPGCLGHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B44AD0)
#define IDOKPGCLGHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B449C0)
#define IDOKPGCLGHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B44780)
#define IDOKPGCLGHI__CTOR_OFFSET UNITYSDK_OFFSET(0x18B44AC0)

inline static constexpr unsigned int IDOKPGCLGHI_TypeDefinitionIndex = 48425;

class IDOKPGCLGHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x18
	::UnityEngine::Transform* GOJIALKIMEA; // 0x20
	::UnityEngine::Transform* AMNIJNIDGON; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x38
	::FBHGBBPGIDE* PABEGJDILDP; // 0x40
	::UnityEngine::UI::Extension::UITabButton* ALPLGINGKAB; // 0x48
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x50
	::UnityEngine::GameObject* GAEPGPIBBBC; // 0x58
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x60
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOKPGCLGHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDOKPGCLGHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDOKPGCLGHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDOKPGCLGHI_OOMHGIGLFKE_OFFSET))(this);
	}
};
