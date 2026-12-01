#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/GFFJFFCMDGN.h"

class FFEBMFKNNHO;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIGeneralAvatarGesturePurchaseWidgetController_Context; }

#define MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x19415E80)
#define MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER_LPOBGLPJJDD_OFFSET UNITYSDK_OFFSET(0x19415C30)
#define MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19415AE0)
#define MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19415B80)
#define MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19415CE0)
#define MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x19415D40)
#define MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x19415DE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralAvatarGesturePurchaseWidgetController_TypeDefinitionIndex = 87488;

	class UIGeneralAvatarGesturePurchaseWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void LPOBGLPJJDD(::MoleMole::UIGeneralAvatarGesturePurchaseWidgetController_Context* JFOCNGJBBPF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralAvatarGesturePurchaseWidgetController_Context*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER_LPOBGLPJJDD_OFFSET))(this, JFOCNGJBBPF);
		}

		::FFEBMFKNNHO* ALEDLFCFHEK()
		{
			return ((::FFEBMFKNNHO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALAVATARGESTUREPURCHASEWIDGETCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
