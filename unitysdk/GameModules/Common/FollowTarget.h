#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define GAMEMODULES_COMMON_FOLLOWTARGET_UPDATE_OFFSET UNITYSDK_OFFSET(0x8940CF0)
#define GAMEMODULES_COMMON_FOLLOWTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x8940FC0)

namespace GameModules::Common
{
	inline static constexpr unsigned int FollowTarget_TypeDefinitionIndex = 19806;

	class FollowTarget : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* target; // 0x20
		::System::Boolean followPos; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 posOffset; // 0x2C
		::System::Single posRatio; // 0x38
		::System::Boolean followRotation; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMMON_FOLLOWTARGET__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_COMMON_FOLLOWTARGET_UPDATE_OFFSET))(this);
		}
	};
}
