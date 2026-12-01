#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBtn03WidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define CNOHLNMBANI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1324C4A0)
#define CNOHLNMBANI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1324C3F0)
#define CNOHLNMBANI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1324C210)
#define CNOHLNMBANI__CTOR_OFFSET UNITYSDK_OFFSET(0x1324C490)

inline static constexpr unsigned int CNOHLNMBANI_TypeDefinitionIndex = 61196;

class CNOHLNMBANI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::GameObject* PMJDMAKNOOG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBtn03WidgetController*>* IONDFHEJMDK; // 0x30
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* JMPPDBPBEMK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOHLNMBANI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNOHLNMBANI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNOHLNMBANI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNOHLNMBANI_OOMHGIGLFKE_OFFSET))(this);
	}
};
