#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class NDJABPJHMJL;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIZenkovItemIconBtnWidgetController; }

#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x171D98A0)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_CLEARROLE_OFFSET UNITYSDK_OFFSET(0x171D99C0)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_GETWEAPONITEMICONCONTROLLER_OFFSET UNITYSDK_OFFSET(0x171D9CB0)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x171D93B0)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x171D9450)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_SETROLE_OFFSET UNITYSDK_OFFSET(0x171D9910)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_SETWEAPONMASKSTATE_OFFSET UNITYSDK_OFFSET(0x171D9B30)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_SETWEAPONRECOMMENDHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0x171D9A60)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_SETWEAPONSELECTED_OFFSET UNITYSDK_OFFSET(0x171D9C00)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x171D9D70)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x171D9DD0)
#define MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x171D9E70)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBagRoleWidgetController_TypeDefinitionIndex = 78209;

	class UIZenkovBagRoleWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetRole(::System::Int32 avatarId, ::System::Boolean isUp)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_SETROLE_OFFSET))(this, avatarId, isUp);
		}

		::System::Void ClearRole()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_CLEARROLE_OFFSET))(this);
		}

		::System::Void SetWeaponRecommendHighlight(::System::Boolean show)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_SETWEAPONRECOMMENDHIGHLIGHT_OFFSET))(this, show);
		}

		::System::Void SetWeaponMaskState(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_SETWEAPONMASKSTATE_OFFSET))(this, active);
		}

		::System::Void SetWeaponSelected(::System::Boolean selected)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_SETWEAPONSELECTED_OFFSET))(this, selected);
		}

		::MoleMole::UIZenkovItemIconBtnWidgetController* GetWeaponItemIconController()
		{
			return ((::MoleMole::UIZenkovItemIconBtnWidgetController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_GETWEAPONITEMICONCONTROLLER_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::NDJABPJHMJL* ALEDLFCFHEK()
		{
			return ((::NDJABPJHMJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBAGROLEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
