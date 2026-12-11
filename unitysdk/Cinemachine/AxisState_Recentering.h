#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CINEMACHINE_AXISSTATE_RECENTERING_CANCELRECENTERING_OFFSET UNITYSDK_OFFSET(0xD843BA0)
#define CINEMACHINE_AXISSTATE_RECENTERING_DORECENTERING_OFFSET UNITYSDK_OFFSET(0xD843BC0)
#define CINEMACHINE_AXISSTATE_RECENTERING_LEGACYUPGRADE_OFFSET UNITYSDK_OFFSET(0xD843F50)
#define CINEMACHINE_AXISSTATE_RECENTERING_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD843B80)
#define CINEMACHINE_AXISSTATE_RECENTERING__CTOR_OFFSET UNITYSDK_OFFSET(0xD8435A0)

namespace Cinemachine
{
	inline static constexpr unsigned int AxisState_Recentering_TypeDefinitionIndex = 56969;

	struct alignas(4) AxisState_Recentering
	{
		::System::Boolean m_enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single m_WaitTime; // 0x14
		::System::Single m_RecenteringTime; // 0x18
		::System::Single m_LastUpdateTime; // 0x1C
		::System::Single mLastAxisInputTime; // 0x20
		::System::Single mRecenteringVelocity; // 0x24
		::System::Int32 m_LegacyHeadingDefinition; // 0x28
		::System::Int32 m_LegacyVelocityFilterStrength; // 0x2C

		::System::Void _ctor(::System::Boolean A22745965382A559, ::System::Single A4CD3F11143D64A4, ::System::Single A68CEED5B7B2DC98)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_RECENTERING__CTOR_OFFSET))(this, A22745965382A559, A4CD3F11143D64A4, A68CEED5B7B2DC98);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_RECENTERING_VALIDATE_OFFSET))(this);
		}

		::System::Void CancelRecentering()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_RECENTERING_CANCELRECENTERING_OFFSET))(this);
		}

		/*
		::System::Void DoRecentering(::Cinemachine::AxisState& EC12E2CAB40B9172, ::System::Single E137857F053F828C, ::System::Single F38BB44DF3B162D8)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::AxisState&, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_RECENTERING_DORECENTERING_OFFSET))(this, EC12E2CAB40B9172, E137857F053F828C, F38BB44DF3B162D8);
		}
		*/

		::System::Boolean LegacyUpgrade(::System::Int32& F3D6C9A5E3A4ACC1, ::System::Int32& BFF3835D20E3A9F7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + CINEMACHINE_AXISSTATE_RECENTERING_LEGACYUPGRADE_OFFSET))(this, F3D6C9A5E3A4ACC1, BFF3835D20E3A9F7);
		}
	};
}
