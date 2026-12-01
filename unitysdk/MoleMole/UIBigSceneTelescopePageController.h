#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIMainCityTelescopePageController.h"

namespace MoleMole { class BigSceneTelescopePageContext; }
namespace MoleMole { class UIControllerContextBase; }

#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1C4CE2A0)
#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C4CDC90)
#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C4CE2E0)
#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER_STATE_PHOTOMODE_START_OFFSET UNITYSDK_OFFSET(0x1C4CDD40)
#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4CE330)
#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x1C4CE340)
#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1C4CE350)
#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C4CE360)
#define MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER___BASE_STATE_PHOTOMODE_START_OFFSET UNITYSDK_OFFSET(0x1C4CE370)

namespace MoleMole
{
	inline static constexpr unsigned int UIBigSceneTelescopePageController_TypeDefinitionIndex = 70395;

	class UIBigSceneTelescopePageController : public ::MoleMole::UIMainCityTelescopePageController
	{
	public:
		::MoleMole::BigSceneTelescopePageContext* CKBOMHMGDEE; // 0x358

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void State_PhotoMode_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER_STATE_PHOTOMODE_START_OFFSET))(this);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_State_PhotoMode_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIGSCENETELESCOPEPAGECONTROLLER___BASE_STATE_PHOTOMODE_START_OFFSET))(this);
		}
	};
}
