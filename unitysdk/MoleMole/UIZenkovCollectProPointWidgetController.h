#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EHLHICKCEEG;
class INAIFEDHBNM;
class NLIHOEHICEJ;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIZenkovCollectProPointWidgetController_Context; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ADD_ONCLICK_OFFSET UNITYSDK_OFFSET(0x12B67F40)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x12B68070)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_GET_BUTTONTRANSFORM_OFFSET UNITYSDK_OFFSET(0x12B68400)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x12B68210)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_LBEDCHCGCPK_OFFSET UNITYSDK_OFFSET(0x12B689A0)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x12B68520)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x12B685C0)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_REMOVE_ONCLICK_OFFSET UNITYSDK_OFFSET(0x12B680E0)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x12B68670)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x12B68800)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x12B68860)
#define MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x12B68900)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovCollectProPointWidgetController_TypeDefinitionIndex = 49220;

	class UIZenkovCollectProPointWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::MoleMole::UIZenkovCollectProPointWidgetController_Context* CKBOMHMGDEE; // 0x2B8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void add_OnClick(::System::Action_1<::INAIFEDHBNM*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::INAIFEDHBNM*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ADD_ONCLICK_OFFSET))(this, value);
		}

		::System::Void remove_OnClick(::System::Action_1<::INAIFEDHBNM*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::INAIFEDHBNM*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_REMOVE_ONCLICK_OFFSET))(this, value);
		}

		::System::Boolean IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ISUNLOCKED_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_ButtonTransform()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_GET_BUTTONTRANSFORM_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void UpdateData(::MoleMole::UIZenkovCollectProPointWidgetController_Context* context)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIZenkovCollectProPointWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_UPDATEDATA_OFFSET))(this, context);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::NLIHOEHICEJ* LBEDCHCGCPK()
		{
			return ((::NLIHOEHICEJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_LBEDCHCGCPK_OFFSET))(this);
		}

		::EHLHICKCEEG* ALEDLFCFHEK()
		{
			return ((::EHLHICKCEEG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVCOLLECTPROPOINTWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
