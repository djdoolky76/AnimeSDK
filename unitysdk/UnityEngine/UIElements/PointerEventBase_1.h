#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/EventModifiers.h"
#include "unitysdk/UnityEngine/PenStatus.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PointerEventBase_1_TypeDefinitionIndex = 48484;

	template <typename T>
	class PointerEventBase_1
	{
	public:
		::System::Boolean m_AltitudeNeedsConversion; // 0x0
		::System::Boolean m_AzimuthNeedsConversion; // 0x0
		::System::Single m_AltitudeAngle; // 0x0
		::System::Single m_AzimuthAngle; // 0x0
		::System::Boolean m_TiltNeeded; // 0x0
		::UnityEngine::Vector2 m_Tilt; // 0x0
		::System::Int32 _pointerId_k__BackingField; // 0x0
		::System::String* _pointerType_k__BackingField; // 0x0
		::System::Boolean _isPrimary_k__BackingField; // 0x0
		::System::Int32 _button_k__BackingField; // 0x0
		::System::Int32 _pressedButtons_k__BackingField; // 0x0
		::UnityEngine::Vector3 _position_k__BackingField; // 0x0
		::UnityEngine::Vector3 _localPosition_k__BackingField; // 0x0
		::UnityEngine::Vector3 _deltaPosition_k__BackingField; // 0x0
		::System::Single _deltaTime_k__BackingField; // 0x0
		::System::Int32 _clickCount_k__BackingField; // 0x0
		::System::Single _pressure_k__BackingField; // 0x0
		::System::Single _tangentialPressure_k__BackingField; // 0x0
		::System::Single _twist_k__BackingField; // 0x0
		::UnityEngine::PenStatus _penStatus_k__BackingField; // 0x0
		::UnityEngine::Vector2 _radius_k__BackingField; // 0x0
		::UnityEngine::Vector2 _radiusVariance_k__BackingField; // 0x0
		::UnityEngine::EventModifiers _modifiers_k__BackingField; // 0x0
		::System::Boolean _UnityEngine_UIElements_IPointerEventInternal_triggeredByOS_k__BackingField; // 0x0
		::System::Boolean _UnityEngine_UIElements_IPointerEventInternal_recomputeTopElementUnderPointer_k__BackingField; // 0x0
	};
}
