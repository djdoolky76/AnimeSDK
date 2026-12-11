#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/PointTriggerType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::EventSystems { class BaseEventData; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_POINTEVENTTRIGGER_EXECUTE_OFFSET UNITYSDK_OFFSET(0x9FC7580)
#define MIHOYO_HYG_POINTEVENTTRIGGER_GET_TRIGGERS_OFFSET UNITYSDK_OFFSET(0x9FC7910)
#define MIHOYO_HYG_POINTEVENTTRIGGER_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0x9FC74D0)
#define MIHOYO_HYG_POINTEVENTTRIGGER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x9FC7860)
#define MIHOYO_HYG_POINTEVENTTRIGGER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x9FC79D0)
#define MIHOYO_HYG_POINTEVENTTRIGGER_SET_TRIGGERS_OFFSET UNITYSDK_OFFSET(0x9FC79C0)
#define MIHOYO_HYG_POINTEVENTTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0x9FC7A80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PointEventTrigger_TypeDefinitionIndex = 23549;

	class PointEventTrigger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* m_Delegates; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_triggers()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER_GET_TRIGGERS_OFFSET))(this);
		}

		::System::Void Execute(::miHoYo::HYG::PointTriggerType F91819856C862CCF, ::UnityEngine::EventSystems::BaseEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PointTriggerType, ::UnityEngine::EventSystems::BaseEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER_EXECUTE_OFFSET))(this, F91819856C862CCF, F292D0538C50B485);
		}

		::System::Void set_triggers(::System::Collections::Generic::List_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER_SET_TRIGGERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POINTEVENTTRIGGER_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}
	};
}
