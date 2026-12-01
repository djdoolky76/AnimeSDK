#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GJNKLJCANIL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FC15D0)
#define GJNKLJCANIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FC1480)
#define GJNKLJCANIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FC1110)
#define GJNKLJCANIL__CTOR_OFFSET UNITYSDK_OFFSET(0x15FC15C0)

inline static constexpr unsigned int GJNKLJCANIL_TypeDefinitionIndex = 81448;

class GJNKLJCANIL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FIKFMAHJFEJ; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::UnityEngine::GameObject* EEELFLBMNGI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GCOCMHGHEJN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FNBCMOAFLAO; // 0x38
	::FBHGBBPGIDE* CHDJHNIKJBP; // 0x40
	::UnityEngine::GameObject* DNIIEAMKKGO; // 0x48
	::FBHGBBPGIDE* ECFJOOLELBG; // 0x50
	::FBHGBBPGIDE* KMDBLPIHPPH; // 0x58
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x60
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x68
	::UnityEngine::GameObject* HJAJODEKPGP; // 0x70
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x78
	::UnityEngine::GameObject* PBDKGDKAALP; // 0x80
	::UnityEngine::GameObject* COJPLDLPJNH; // 0x88
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x90
	::FBHGBBPGIDE* HOFEDODCDLE; // 0x98
	::EBCLJGKEICM* MILKOOFAGAK; // 0xA0
	::UnityEngine::GameObject* DEFCEHLPIPL; // 0xA8
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNKLJCANIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJNKLJCANIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJNKLJCANIL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GJNKLJCANIL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
