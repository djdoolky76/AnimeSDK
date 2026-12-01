#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIWidgetController.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class GFONNGPCEAP;
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Threading { class CancellationTokenSource; }

#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_CLOSETIPS_OFFSET UNITYSDK_OFFSET(0x1A79EB50)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1A79E640)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0x1A79E6D0)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A79E530)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A79E5C0)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A79E460)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A79E4C0)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_PLAY_OFFSET UNITYSDK_OFFSET(0x1A79EAB0)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A79EBD0)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_CLOSE_OFFSET UNITYSDK_OFFSET(0x1A79EC30)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x1A79EC40)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A79ECD0)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1A79ED60)
#define MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1A79EDF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelVoidFrontLeftTipWidgetController_TypeDefinitionIndex = 86113;

	class UIInLevelVoidFrontLeftTipWidgetController : public ::MoleMole::UIWidgetController
	{
	public:
		::GFONNGPCEAP* _view; // 0x2B8
		::System::Threading::CancellationTokenSource* BAFBGIOPCKN; // 0x2C0
		::System::Boolean InFadeOut; // 0x2C8
		::System::Byte _padding0[0x3];
		::System::Single LeftTime; // 0x2CC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_CLOSE_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 bondID, ::System::String* text, ::System::String* effect)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_INIT_OFFSET))(this, bondID, text, effect);
		}

		::System::Void Play()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_PLAY_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTaskVoid CloseTips(::System::Action* callback)
		{
			return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER_CLOSETIPS_OFFSET))(this, callback);
		}

		::System::Void __base_Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_CLOSE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELVOIDFRONTLEFTTIPWIDGETCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}
	};
}
