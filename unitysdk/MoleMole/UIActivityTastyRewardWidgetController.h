#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class LEMDHOFICLB;
class OKDKNEJEKLP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1B5FFEB0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_COLLECTITEMOBJECTS_OFFSET UNITYSDK_OFFSET(0x1B5FFFD0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B5FFC50)
#define MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B5FFCF0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x1B5FFF20)
#define MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1B600080)
#define MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1B6000E0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1B600180)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTastyRewardWidgetController_TypeDefinitionIndex = 69935;

	class UIActivityTastyRewardWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void Refresh(::OKDKNEJEKLP* task)
		{
			return ((::System::Void(*)(::PVOID, ::OKDKNEJEKLP*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_REFRESH_OFFSET))(this, task);
		}

		::System::Void CollectItemObjects(::OKDKNEJEKLP* task, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* allItems)
		{
			return ((::System::Void(*)(::PVOID, ::OKDKNEJEKLP*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_COLLECTITEMOBJECTS_OFFSET))(this, task, allItems);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::LEMDHOFICLB* ALEDLFCFHEK()
		{
			return ((::LEMDHOFICLB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
