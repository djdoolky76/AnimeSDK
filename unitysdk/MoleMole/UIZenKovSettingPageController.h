#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/KeyBindingGroupType.h"
#include "unitysdk/MoleMole/UISettingPageController.h"
#include "unitysdk/System/Nullable_1.h"

class GGBIMHFHFIP;
namespace MoleMole { class UIControlReference; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER_GETINITIALGAMEPADBINDINGGROUPTYPE_OFFSET UNITYSDK_OFFSET(0x1A4D23C0)
#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER_GETSHOWSETTINGTYPES_OFFSET UNITYSDK_OFFSET(0x1A4D22D0)
#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A4D21D0)
#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A4D2410)
#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4D2480)
#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER___BASE_GETINITIALGAMEPADBINDINGGROUPTYPE_OFFSET UNITYSDK_OFFSET(0x1A4D2490)
#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER___BASE_GETSHOWSETTINGTYPES_OFFSET UNITYSDK_OFFSET(0x1A4D2520)
#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A4D25F0)
#define MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A4D26C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenKovSettingPageController_TypeDefinitionIndex = 51775;

	class UIZenKovSettingPageController : public ::MoleMole::UISettingPageController
	{
	public:
		::GGBIMHFHFIP* _view; // 0x350

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>* GetShowSettingTypes()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER_GETSHOWSETTINGTYPES_OFFSET))(this);
		}

		::System::Nullable_1<::MoleMole::KeyBindingGroupType> GetInitialGamepadBindingGroupType()
		{
			return ((::System::Nullable_1<::MoleMole::KeyBindingGroupType>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER_GETINITIALGAMEPADBINDINGGROUPTYPE_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Nullable_1<::MoleMole::KeyBindingGroupType> __base_GetInitialGamepadBindingGroupType()
		{
			return ((::System::Nullable_1<::MoleMole::KeyBindingGroupType>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER___BASE_GETINITIALGAMEPADBINDINGGROUPTYPE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>* __base_GetShowSettingTypes()
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::ESystemSettingType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER___BASE_GETSHOWSETTINGTYPES_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSETTINGPAGECONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}
	};
}
