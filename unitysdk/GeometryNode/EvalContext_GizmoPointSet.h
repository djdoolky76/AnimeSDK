#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GeometryNode
{
	inline static constexpr unsigned int EvalContext_GizmoPointSet_TypeDefinitionIndex = 100045;

	struct alignas(8) EvalContext_GizmoPointSet
	{
		::Il2CppArray<::UnityEngine::Vector3>* Positions; // 0x10
		::System::Int32 Count; // 0x18
	};
}
