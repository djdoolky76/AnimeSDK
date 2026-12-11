#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_AUTODOLLY__CTOR_OFFSET UNITYSDK_OFFSET(0xD853680)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineTrackedDolly_AutoDolly_TypeDefinitionIndex = 56989;

	struct alignas(4) CinemachineTrackedDolly_AutoDolly
	{
		::System::Boolean m_Enabled; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single m_PositionOffset; // 0x14
		::System::Int32 m_SearchRadius; // 0x18
		::System::Int32 m_SearchResolution; // 0x1C

		::System::Void _ctor(::System::Boolean A22745965382A559, ::System::Single ED42132C24D64987, ::System::Int32 A9197A566269E500, ::System::Int32 AA8248CFA1616F5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINETRACKEDDOLLY_AUTODOLLY__CTOR_OFFSET))(this, A22745965382A559, ED42132C24D64987, A9197A566269E500, AA8248CFA1616F5A);
		}
	};
}
