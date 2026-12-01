#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Button; }

#define IOOFLFAOOEJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146FEDD0)
#define IOOFLFAOOEJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146FED40)
#define IOOFLFAOOEJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146FEB40)
#define IOOFLFAOOEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x146FEDC0)

inline static constexpr unsigned int IOOFLFAOOEJ_TypeDefinitionIndex = 66031;

class IOOFLFAOOEJ : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x18
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x30
	::UnityEngine::UI::Button* MILKOOFAGAK; // 0x38
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x40
	::UnityEngine::GameObject* FIKFMAHJFEJ; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOFLFAOOEJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOOFLFAOOEJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOOFLFAOOEJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOOFLFAOOEJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
