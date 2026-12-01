#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode
{
	inline static constexpr unsigned int GeometrySceneInstanceState_Pose_TypeDefinitionIndex = 100170;

	struct alignas(4) GeometrySceneInstanceState_Pose
	{
		::UnityEngine::Vector3 position; // 0x10
		::UnityEngine::Quaternion rotation; // 0x1C
		::UnityEngine::Vector3 scale; // 0x2C
	};
}
