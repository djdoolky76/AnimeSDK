#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class FLODLJHALPH;
class PGFJBHDIGII;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1AA91B20)
#define MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1AA918C0)
#define MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1AA91960)
#define MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER_SETROLEDATA_OFFSET UNITYSDK_OFFSET(0x1AA91B90)
#define MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA91C60)
#define MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1AA91CC0)
#define MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1AA91D60)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerTideTreasureTabBtnRoleRowWidgetController_TypeDefinitionIndex = 52120;

	class UISummerTideTreasureTabBtnRoleRowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void SetRoleData(::PGFJBHDIGII* roleConfig, ::System::Func_2<::System::Int32, ::System::Boolean>* checkRoleUnlock, ::System::Func_2<::System::Int32, ::System::Boolean>* checkRecommendUnlock)
		{
			return ((::System::Void(*)(::PVOID, ::PGFJBHDIGII*, ::System::Func_2<::System::Int32, ::System::Boolean>*, ::System::Func_2<::System::Int32, ::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER_SETROLEDATA_OFFSET))(this, roleConfig, checkRoleUnlock, checkRecommendUnlock);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::FLODLJHALPH* ALEDLFCFHEK()
		{
			return ((::FLODLJHALPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASURETABBTNROLEROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
