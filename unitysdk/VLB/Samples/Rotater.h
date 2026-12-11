#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define VLB_SAMPLES_ROTATER_GETRANDOMROTATIONSPEED_OFFSET UNITYSDK_OFFSET(0xC96C7B0)
#define VLB_SAMPLES_ROTATER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC96C990)
#define VLB_SAMPLES_ROTATER__CTOR_OFFSET UNITYSDK_OFFSET(0xC96CC90)

namespace VLB::Samples
{
	inline static constexpr unsigned int Rotater_TypeDefinitionIndex = 15020;

	class Rotater : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 EulerSpeed; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SAMPLES_ROTATER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetRandomRotationSpeed(::System::Single E7219E84EC7D1785, ::System::Single B41E24263719792E)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + VLB_SAMPLES_ROTATER_GETRANDOMROTATIONSPEED_OFFSET))(this, E7219E84EC7D1785, B41E24263719792E);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_SAMPLES_ROTATER_UPDATE_OFFSET))(this);
		}
	};
}
