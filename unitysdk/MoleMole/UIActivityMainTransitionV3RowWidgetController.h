#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class AJNKFALABLK;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class String; }
namespace UnityEngine::Events { class UnityAction; }

#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x1D979330)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_BINDINFOBTNCLICKACTION_OFFSET UNITYSDK_OFFSET(0x1D979440)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_GETGENERALBTN_OFFSET UNITYSDK_OFFSET(0x1D979690)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_GETVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D9793A0)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D9790D0)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1D979170)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_SETIMAGE_OFFSET UNITYSDK_OFFSET(0x1D979C30)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_SETINFOTEXTKEY_OFFSET UNITYSDK_OFFSET(0x1D979860)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D979E20)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x1D979E80)
#define MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x1D979F20)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityMainTransitionV3RowWidgetController_TypeDefinitionIndex = 81596;

	class UIActivityMainTransitionV3RowWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::AJNKFALABLK* GetViewModel()
		{
			return ((::AJNKFALABLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_GETVIEWMODEL_OFFSET))(this);
		}

		::System::Void BindInfoBtnClickAction(::UnityEngine::Events::UnityAction* clieckAction)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Events::UnityAction*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_BINDINFOBTNCLICKACTION_OFFSET))(this, clieckAction);
		}

		::MoleMole::UIGeneralButtonController* GetGeneralBtn()
		{
			return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_GETGENERALBTN_OFFSET))(this);
		}

		::System::Void SetInfoTextKey(::System::String* titleKey, ::System::String* accessKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_SETINFOTEXTKEY_OFFSET))(this, titleKey, accessKey);
		}

		::System::Void SetImage(::System::String* iamgePath)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_SETIMAGE_OFFSET))(this, iamgePath);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::AJNKFALABLK* ALEDLFCFHEK()
		{
			return ((::AJNKFALABLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYMAINTRANSITIONV3ROWWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
