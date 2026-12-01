#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGraphPlayer_BakeSpaceLink_TypeDefinitionIndex = 100028;

	struct alignas(8) GeometryGraphPlayer_BakeSpaceLink
	{
		::UnityEngine::Transform* source; // 0x10
		::UnityEngine::Transform* target; // 0x18
		::System::Boolean inverseScale; // 0x20
		::System::Boolean inversePose; // 0x21
	};
}
