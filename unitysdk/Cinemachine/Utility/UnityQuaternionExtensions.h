#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_APPLYCAMERAROTATION_OFFSET UNITYSDK_OFFSET(0xD8A4770)
#define CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_GETCAMERAROTATIONTOTARGET_OFFSET UNITYSDK_OFFSET(0xD8A4030)
#define CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_NORMALIZED_OFFSET UNITYSDK_OFFSET(0xD8A3F80)

namespace Cinemachine::Utility
{
	inline static constexpr unsigned int UnityQuaternionExtensions_TypeDefinitionIndex = 57149;

	class UnityQuaternionExtensions : public ::System::Object
	{
	public:
		static ::UnityEngine::Quaternion Normalized(::UnityEngine::Quaternion FF0DF5025148089D)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_NORMALIZED_OFFSET))(FF0DF5025148089D);
		}

		static ::UnityEngine::Vector2 GetCameraRotationToTarget(::UnityEngine::Quaternion F39097FB3E837774, ::UnityEngine::Vector3 E71ED95CF882A6E7, ::UnityEngine::Vector3 A7FCCE7403D6C6C0)
		{
			return ((::UnityEngine::Vector2(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_GETCAMERAROTATIONTOTARGET_OFFSET))(F39097FB3E837774, E71ED95CF882A6E7, A7FCCE7403D6C6C0);
		}

		static ::UnityEngine::Quaternion ApplyCameraRotation(::UnityEngine::Quaternion F39097FB3E837774, ::UnityEngine::Vector2 F4C7D247EFCF8BA4, ::UnityEngine::Vector3 A7FCCE7403D6C6C0)
		{
			return ((::UnityEngine::Quaternion(*)(::UnityEngine::Quaternion, ::UnityEngine::Vector2, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_UTILITY_UNITYQUATERNIONEXTENSIONS_APPLYCAMERAROTATION_OFFSET))(F39097FB3E837774, F4C7D247EFCF8BA4, A7FCCE7403D6C6C0);
		}
	};
}
