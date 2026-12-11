#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Transform; }

#define VLB_TRANSFORMUTILS_PACKED_ISSAME_OFFSET UNITYSDK_OFFSET(0x1534B050)

namespace VLB
{
	inline static constexpr unsigned int TransformUtils_Packed_TypeDefinitionIndex = 59067;

	struct alignas(4) TransformUtils_Packed
	{
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Quaternion rotation; // 0x1C
		::UnityEngine::Vector3 lossyScale; // 0x2C

		::System::Boolean IsSame(::UnityEngine::Transform* A543102162A7C4F1)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + VLB_TRANSFORMUTILS_PACKED_ISSAME_OFFSET))(this, A543102162A7C4F1);
		}
	};
}
