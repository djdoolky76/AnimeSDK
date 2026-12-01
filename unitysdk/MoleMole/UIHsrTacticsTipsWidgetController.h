#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/MoleMole/UIWidgetController.h"

class HPEIJBBPFLE;
class PopText;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_GET_ISSHOWING_OFFSET UNITYSDK_OFFSET(0x1C25B670)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_HIDEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1C25BDD0)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_HIDETIP_OFFSET UNITYSDK_OFFSET(0x1C25BBC0)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_LPALDBACMJN_OFFSET UNITYSDK_OFFSET(0x1C25C180)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C25B8E0)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C25B970)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C25B680)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C25B870)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_SHOWTIP_OFFSET UNITYSDK_OFFSET(0x1C25BA60)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C25BE80)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1C25BF40)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1C25BFD0)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1C25C060)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1C25C0F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsTipsWidgetController_TypeDefinitionIndex = 54434;

	class UIHsrTacticsTipsWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::HPEIJBBPFLE* _view; // 0x2B8
		::Foundation::Coroutine::CoroutineHandle IADMJLEFNIO; // 0x2C0
		::System::Int32 IOCAMMCDHOE; // 0x2C4
		::UnityEngine::Animation* CCNOBFCCIAP; // 0x2C8
		::PopText* JMPLKHNHBNF; // 0x2D0
		::System::Boolean _AGLLADEBJPI_k__BackingField; // 0x2D8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsShowing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_GET_ISSHOWING_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void ShowTip(::System::String* textKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_SHOWTIP_OFFSET))(this, textKey);
		}

		::System::Void HideTip(::System::Action* onFinished)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_HIDETIP_OFFSET))(this, onFinished);
		}

		::System::Void HideImmediately()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_HIDEIMMEDIATELY_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void LPALDBACMJN(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER_LPALDBACMJN_OFFSET))(this, HNKPIJBBEMN);
		}
	};
}
