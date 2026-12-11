#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/UIOpenParams.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_CANOPENUI_OFFSET UNITYSDK_OFFSET(0xA828AD0)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_CLEARUICLOSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xA8289C0)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_GET_CALLBACK_OFFSET UNITYSDK_OFFSET(0xA828E60)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_GET_ONMAINPAGESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xA828A60)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_GET_WAITINGUITOCLOSE_OFFSET UNITYSDK_OFFSET(0xA828B70)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_ONCLOSED_OFFSET UNITYSDK_OFFSET(0xA828F80)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_ONMAINPAGESTATECHANGEDIMPL_OFFSET UNITYSDK_OFFSET(0xA828D90)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_OPENUI_OFFSET UNITYSDK_OFFSET(0xA828E70)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_REGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xA828B80)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_UNREGISTERLISTENERS_OFFSET UNITYSDK_OFFSET(0xA829070)
#define MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0xA829060)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DefaultUIOpenParams_TypeDefinitionIndex = 3162;

	class DefaultUIOpenParams : public ::miHoYo::HYG::Entities::UIOpenParams
	{
	public:
		::System::Action* _callback; // 0x10
		::System::Action_1<::System::Boolean>* _onMainPageStateChanged; // 0x18
		::System::Boolean _waitingUIToClose; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void ClearUIClosedCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_CLEARUICLOSEDCALLBACK_OFFSET))(this);
		}

		::System::Action_1<::System::Boolean>* get_OnMainPageStateChanged()
		{
			return ((::System::Action_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_GET_ONMAINPAGESTATECHANGED_OFFSET))(this);
		}

		::System::Boolean CanOpenUI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_CANOPENUI_OFFSET))(this);
		}

		::System::Boolean get_WaitingUIToClose()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_GET_WAITINGUITOCLOSE_OFFSET))(this);
		}

		::System::Void RegisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_REGISTERLISTENERS_OFFSET))(this);
		}

		::System::Void OnMainPageStateChangedImpl(::System::Boolean FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_ONMAINPAGESTATECHANGEDIMPL_OFFSET))(this, FF2A715A4DACEA3A);
		}

		::System::Action* get_Callback()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_GET_CALLBACK_OFFSET))(this);
		}

		::System::Void OpenUI(::System::Action* AAEB14B568ED1367)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_OPENUI_OFFSET))(this, AAEB14B568ED1367);
		}

		::System::Void OnClosed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_ONCLOSED_OFFSET))(this);
		}

		::System::Void UnregisterListeners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DEFAULTUIOPENPARAMS_UNREGISTERLISTENERS_OFFSET))(this);
		}
	};
}
