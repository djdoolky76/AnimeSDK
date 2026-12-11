#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine
{
	inline static constexpr unsigned int ContactPoint_TypeDefinitionIndex = 60431;

	struct alignas(4) ContactPoint
	{
		::UnityEngine::Vector3 m_Point; // 0x10
		::UnityEngine::Vector3 m_Normal; // 0x1C
		::UnityEngine::Vector3 m_Impulse; // 0x28
		::System::Int32 m_ThisColliderInstanceID; // 0x34
		::System::Int32 m_OtherColliderInstanceID; // 0x38
		::System::Single m_Separation; // 0x3C
	};
}
