#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine::EventSystems { class PointerEventData; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_ONDRAG_OFFSET UNITYSDK_OFFSET(0xA68B140)
#define MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xA68B3D0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0xA68B090)
#define MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0xA68B4A0)
#define MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xA68AF10)
#define MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA68AEF0)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int UIEvent_TypeDefinitionIndex = 25556;

	class UIEvent : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 lastPosition; // 0x20
		::System::Boolean _isEnterUI; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single _lastValue; // 0x30
		::System::Single _curValue; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_UPDATE_OFFSET))(this);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_ONDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_UIEVENT_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}
	};
}
