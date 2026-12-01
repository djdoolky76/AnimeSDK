#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ScrollViewItemWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GIMIOAHKALF;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIZenkovPresetsRoleWidgetController_Data; }
namespace System { class Object; }

#define MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1A4DE620)
#define MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_GETDATA_OFFSET UNITYSDK_OFFSET(0x1A4DE4B0)
#define MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x1A4DE2C0)
#define MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A4DE160)
#define MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A4DE200)
#define MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4DE690)
#define MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1A4DE6A0)
#define MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET UNITYSDK_OFFSET(0x1A4DE740)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPresetsRoleWidgetController_TypeDefinitionIndex = 51629;

	class UIZenkovPresetsRoleWidgetController : public ::MoleMole::ScrollViewItemWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnScrollItemUpdate(::System::Int32 index, ::System::Object* data, ::System::Boolean init)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_ONSCROLLITEMUPDATE_OFFSET))(this, index, data, init);
		}

		::MoleMole::UIZenkovPresetsRoleWidgetController_Data* GetData()
		{
			return ((::MoleMole::UIZenkovPresetsRoleWidgetController_Data*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_GETDATA_OFFSET))(this);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnScrollItemUpdate(::System::Int32 P0, ::System::Object* P1, ::System::Boolean P2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER___BASE_ONSCROLLITEMUPDATE_OFFSET))(this, P0, P1, P2);
		}

		::System::Void KIEMPAOPOEL(::MoleMole::UIZenkovPresetsRoleWidgetController_Data* PHHDCIKMJBO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovPresetsRoleWidgetController_Data*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_KIEMPAOPOEL_OFFSET))(this, PHHDCIKMJBO);
		}

		::GIMIOAHKALF* ALEDLFCFHEK()
		{
			return ((::GIMIOAHKALF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPRESETSROLEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
