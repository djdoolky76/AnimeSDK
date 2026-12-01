#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define JFHHONEHPJO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C914490)
#define JFHHONEHPJO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C914400)
#define JFHHONEHPJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C9141A0)
#define JFHHONEHPJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C914480)

inline static constexpr unsigned int JFHHONEHPJO_TypeDefinitionIndex = 76348;

class JFHHONEHPJO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AGAFOPDHHCC; // 0x18
	::UnityEngine::RectTransform* KEACLOGIJPL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x28
	::UnityEngine::Transform* GALFJCKMJNF; // 0x30
	::UnityEngine::Transform* HINEIBOILBM; // 0x38
	::MonoUITableScrollV2* NEPPJAFFIJA; // 0x40
	::MoleMole::UIGeneralButtonController* PKEMJFINKME; // 0x48
	::UnityEngine::UI::Extension::UIImgText* CMMODADOFON; // 0x50
	::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>* LMKFGFIEANF; // 0x58
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x60
	::MoleMole::MonoGamepadModule* EMGGMKCJIHL; // 0x68
	::UnityEngine::RectTransform* FOOGCDGDEFK; // 0x70
	::UnityEngine::UI::Extension::UIImgText* CIGPDGJKCBP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFHHONEHPJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFHHONEHPJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFHHONEHPJO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFHHONEHPJO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
