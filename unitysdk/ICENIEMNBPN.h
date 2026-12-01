#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ICENIEMNBPN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CEEEAB0)
#define ICENIEMNBPN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CEEE9C0)
#define ICENIEMNBPN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEEE780)
#define ICENIEMNBPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEEEAA0)

inline static constexpr unsigned int ICENIEMNBPN_TypeDefinitionIndex = 83988;

class ICENIEMNBPN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x18
	::UnityEngine::Transform* KKGNELGHELL; // 0x20
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JJHJPPPPAHF; // 0x40
	::UnityEngine::GameObject* MDBKAPMJEML; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JOHMCADDLNF; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICENIEMNBPN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICENIEMNBPN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICENIEMNBPN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICENIEMNBPN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
