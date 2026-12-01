#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class GNNONILNDPK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace UnityEngine { class RectTransform; }

#define MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1BE4B960)
#define MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER_GET_ITEMINFOROOT_OFFSET UNITYSDK_OFFSET(0x1BE4B700)
#define MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BE4B9D0)
#define MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BE4BA70)
#define MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE4BC30)
#define MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1BE4BC90)
#define MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1BE4BD30)

namespace MoleMole
{
	inline static constexpr unsigned int UIFilterBagWidgetController_TypeDefinitionIndex = 63334;

	class UIFilterBagWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_ItemInfoRoot()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER_GET_ITEMINFOROOT_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::GNNONILNDPK* ALEDLFCFHEK()
		{
			return ((::GNNONILNDPK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFILTERBAGWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
