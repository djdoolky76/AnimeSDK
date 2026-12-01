#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BillboardGrassWaveCurveDriver_MaterialState_TypeDefinitionIndex = 28058;

	struct alignas(8) BillboardGrassWaveCurveDriver_MaterialState
	{
		::UnityEngine::Material* material; // 0x10
		::System::Single cycleBaseTiling; // 0x18
		::UnityEngine::Vector2 sweepRange; // 0x1C
		::System::Boolean gateOpen; // 0x24
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector4 shape; // 0x28
		::UnityEngine::Vector4 offset; // 0x38
	};
}
