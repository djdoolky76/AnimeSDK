#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ShallowWaterFeature_IndirectBrushData_TypeDefinitionIndex = 47689;

	struct alignas(8) ShallowWaterFeature_IndirectBrushData
	{
		::UnityEngine::Mesh* mesh; // 0x10
		::UnityEngine::Material* material; // 0x18
		::UnityEngine::ComputeBuffer* argsBuffer; // 0x20
	};
}
