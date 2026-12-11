#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CINEMACHINE_CINEMACHINEFREELOOK_ORBIT__CTOR_OFFSET UNITYSDK_OFFSET(0xD895240)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineFreeLook_Orbit_TypeDefinitionIndex = 57110;

	struct alignas(4) CinemachineFreeLook_Orbit
	{
		::System::Single m_Height; // 0x10
		::System::Single m_Radius; // 0x14

		::System::Void _ctor(::System::Single A9F7604FD12BE911, ::System::Single AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFREELOOK_ORBIT__CTOR_OFFSET))(this, A9F7604FD12BE911, AE218F7B6DB3A24C);
		}
	};
}
