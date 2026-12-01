#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class EHKAKHCIPKA;
class EKDEPKJCEAE;
class OKDKNEJEKLP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1CA50010)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_COLLECTITEMOBJECTS_OFFSET UNITYSDK_OFFSET(0x1CA50130)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_GETREWARDCLICKBUTTON_OFFSET UNITYSDK_OFFSET(0x1CA501E0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1CA4FDB0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CA4FE50)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_REFRESH_OFFSET UNITYSDK_OFFSET(0x1CA50080)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA50290)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1CA502F0)
#define MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1CA50390)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTastyRewardItemListWidgetController_TypeDefinitionIndex = 82980;

	class UIActivityTastyRewardItemListWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void Refresh(::OKDKNEJEKLP* task, ::EHKAKHCIPKA* activity)
		{
			return ((::System::Void(*)(::PVOID, ::OKDKNEJEKLP*, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_REFRESH_OFFSET))(this, task, activity);
		}

		::System::Void CollectItemObjects(::OKDKNEJEKLP* task, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* allItems)
		{
			return ((::System::Void(*)(::PVOID, ::OKDKNEJEKLP*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_COLLECTITEMOBJECTS_OFFSET))(this, task, allItems);
		}

		::EBCLJGKEICM* GetRewardClickButton(::System::Int32 index)
		{
			return ((::EBCLJGKEICM*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_GETREWARDCLICKBUTTON_OFFSET))(this, index);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::EKDEPKJCEAE* ALEDLFCFHEK()
		{
			return ((::EKDEPKJCEAE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYREWARDITEMLISTWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
