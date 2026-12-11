#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MOLEMOLE_MONOADVANCEDTRAIL_POINT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xA813530)
#define MOLEMOLE_MONOADVANCEDTRAIL_POINT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xA813550)
#define MOLEMOLE_MONOADVANCEDTRAIL_POINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA810000)

namespace MoleMole
{
	inline static constexpr unsigned int MonoAdvancedTrail_Point_TypeDefinitionIndex = 3086;

	struct alignas(4) MonoAdvancedTrail_Point
	{
		::System::Single timeAlive; // 0x10
		::UnityEngine::Vector3 _Position_k__BackingField; // 0x14

		::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_POINT__CTOR_OFFSET))(this, E9B0D312D0999C8E);
		}

		::UnityEngine::Vector3 get_Position()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_POINT_GET_POSITION_OFFSET))(this);
		}

		::System::Void set_Position(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOADVANCEDTRAIL_POINT_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
