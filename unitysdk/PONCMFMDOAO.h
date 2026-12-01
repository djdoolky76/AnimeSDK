#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define PONCMFMDOAO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16617C80)
#define PONCMFMDOAO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16617BF0)
#define PONCMFMDOAO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166179C0)
#define PONCMFMDOAO__CTOR_OFFSET UNITYSDK_OFFSET(0x16617C70)

inline static constexpr unsigned int PONCMFMDOAO_TypeDefinitionIndex = 86388;

class PONCMFMDOAO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x18
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GLPFJKDMOFI; // 0x30
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x38
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x48
	::MoleMole::NotificationBadgeEx* LAIBGOPGLJB; // 0x50
	::UnityEngine::UI::Extension::UIToggleButton* PLACIGFJKJC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x60
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONCMFMDOAO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PONCMFMDOAO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PONCMFMDOAO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONCMFMDOAO_OOMHGIGLFKE_OFFSET))(this);
	}
};
