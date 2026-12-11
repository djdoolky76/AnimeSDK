#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ARA_ARATRAIL_CURVEFRAME_TRANSPORT_OFFSET UNITYSDK_OFFSET(0x82EFC70)
#define ARA_ARATRAIL_CURVEFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0x82F2100)

namespace Ara
{
	inline static constexpr unsigned int AraTrail_CurveFrame_TypeDefinitionIndex = 45621;

	struct alignas(4) AraTrail_CurveFrame
	{
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Vector3 normal; // 0x1C
		::UnityEngine::Vector3 bitangent; // 0x28
		::UnityEngine::Vector3 tangent; // 0x34

		::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Vector3 F759DBE7323C3CDF, ::UnityEngine::Vector3 BE44A1351410A928, ::UnityEngine::Vector3 FAB81EFAC1901F98)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_CURVEFRAME__CTOR_OFFSET))(this, E9B0D312D0999C8E, F759DBE7323C3CDF, BE44A1351410A928, FAB81EFAC1901F98);
		}

		::UnityEngine::Vector3 Transport(::UnityEngine::Vector3 A88D5F3C8AEA6FC4, ::UnityEngine::Vector3 E344739F61CE9B5B)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ARA_ARATRAIL_CURVEFRAME_TRANSPORT_OFFSET))(this, A88D5F3C8AEA6FC4, E344739F61CE9B5B);
		}
	};
}
