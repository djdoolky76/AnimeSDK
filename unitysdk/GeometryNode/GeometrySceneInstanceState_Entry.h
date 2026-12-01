#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GeometryNode/GeometrySceneInstanceState_Pose.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }

namespace GeometryNode
{
	inline static constexpr unsigned int GeometrySceneInstanceState_Entry_TypeDefinitionIndex = 100171;

	struct alignas(8) GeometrySceneInstanceState_Entry
	{
		::UnityEngine::Transform* target; // 0x10
		::GeometryNode::GeometrySceneInstanceState_Pose pose; // 0x18
	};
}
