#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define CINEMACHINE_CONFINEROVEN_ASPECTSTRETCHER_GET_ASPECT_OFFSET UNITYSDK_OFFSET(0xD87EDF0)
#define CINEMACHINE_CONFINEROVEN_ASPECTSTRETCHER_STRETCH_OFFSET UNITYSDK_OFFSET(0xD87DD70)
#define CINEMACHINE_CONFINEROVEN_ASPECTSTRETCHER_UNSTRETCH_OFFSET UNITYSDK_OFFSET(0xD87EB90)
#define CINEMACHINE_CONFINEROVEN_ASPECTSTRETCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xD87DD50)

namespace Cinemachine
{
	inline static constexpr unsigned int ConfinerOven_AspectStretcher_TypeDefinitionIndex = 57061;

	struct alignas(4) ConfinerOven_AspectStretcher
	{
		::System::Single _Aspect_k__BackingField; // 0x10
		::System::Single m_InverseAspect; // 0x14
		::System::Single m_CenterX; // 0x18

		::System::Void _ctor(::System::Single F39D0F86C95804DC, ::System::Single B9748FBECFE8B892)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_ASPECTSTRETCHER__CTOR_OFFSET))(this, F39D0F86C95804DC, B9748FBECFE8B892);
		}

		::System::Single get_Aspect()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_ASPECTSTRETCHER_GET_ASPECT_OFFSET))(this);
		}

		::UnityEngine::Vector2 Stretch(::UnityEngine::Vector2 A1602CC9D020D358)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_ASPECTSTRETCHER_STRETCH_OFFSET))(this, A1602CC9D020D358);
		}

		::UnityEngine::Vector2 Unstretch(::UnityEngine::Vector2 A1602CC9D020D358)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CINEMACHINE_CONFINEROVEN_ASPECTSTRETCHER_UNSTRETCH_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
