#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNIFGMJCLFM.h"
#include "unitysdk/GFFJFFCMDGN.h"
#include "unitysdk/GOINFCFLKBE.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class NMIMFICKJOB;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ALEDLFCFHEK_OFFSET UNITYSDK_OFFSET(0x140A7310)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_GET_NEEDCACHE_OFFSET UNITYSDK_OFFSET(0x140A6B30)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x140A6B40)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONGAMEPADMODULEFOCUS_OFFSET UNITYSDK_OFFSET(0x140A6DE0)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONGAMEPADMODULESELECTINDEXFROMINPUT_OFFSET UNITYSDK_OFFSET(0x140A6D60)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x140A6C70)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x140A6C10)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_SELECTTARGETENTRUST_OFFSET UNITYSDK_OFFSET(0x140A7260)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x140A7380)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0x140A73E0)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONGAMEPADMODULEFOCUS_OFFSET UNITYSDK_OFFSET(0x140A7480)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONGAMEPADMODULESELECTINDEXFROMINPUT_OFFSET UNITYSDK_OFFSET(0x140A7510)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x140A75C0)
#define MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x140A7660)

namespace MoleMole
{
	inline static constexpr unsigned int UrbanMapRightZenkovScrollViewController_TypeDefinitionIndex = 50434;

	class UrbanMapRightZenkovScrollViewController : public ::MoleMole::UIWidgetController
	{
	public:
		::GFFJFFCMDGN CGBPAKOFCLI; // 0x2B8
		::MoleMole::UIControlReference* BMKLEOBAGLD; // 0x2C8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_NeedCache()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_GET_NEEDCACHE_OFFSET))(this);
		}

		::System::Void OnCreateViewModel(::GFFJFFCMDGN& binderInfo, ::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONCREATEVIEWMODEL_OFFSET))(this, binderInfo, controlReference);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnGamepadModuleSelectIndexFromInput(::MoleMole::MonoGamepadModule* gamepadModule, ::System::Int32 index, ::UnityEngine::Transform* trans, ::GOINFCFLKBE result)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONGAMEPADMODULESELECTINDEXFROMINPUT_OFFSET))(this, gamepadModule, index, trans, result);
		}

		::System::Void OnGamepadModuleFocus(::MoleMole::MonoGamepadModule* gamepadModule)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ONGAMEPADMODULEFOCUS_OFFSET))(this, gamepadModule);
		}

		::System::Void SelectTargetEntrust(::System::Int32 questId, ::CNIFGMJCLFM entrustType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::CNIFGMJCLFM))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_SELECTTARGETENTRUST_OFFSET))(this, questId, entrustType);
		}

		::System::Void __base_OnCreateViewModel(::GFFJFFCMDGN& P0, ::MoleMole::UIControlReference* P1)
		{
			return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONCREATEVIEWMODEL_OFFSET))(this, P0, P1);
		}

		::System::Void __base_OnGamepadModuleFocus(::MoleMole::MonoGamepadModule* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONGAMEPADMODULEFOCUS_OFFSET))(this, P0);
		}

		::System::Void __base_OnGamepadModuleSelectIndexFromInput(::MoleMole::MonoGamepadModule* P0, ::System::Int32 P1, ::UnityEngine::Transform* P2, ::GOINFCFLKBE P3)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::Int32, ::UnityEngine::Transform*, ::GOINFCFLKBE))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONGAMEPADMODULESELECTINDEXFROMINPUT_OFFSET))(this, P0, P1, P2, P3);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::NMIMFICKJOB* ALEDLFCFHEK()
		{
			return ((::NMIMFICKJOB*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_URBANMAPRIGHTZENKOVSCROLLVIEWCONTROLLER_ALEDLFCFHEK_OFFSET))(this);
		}
	};
}
