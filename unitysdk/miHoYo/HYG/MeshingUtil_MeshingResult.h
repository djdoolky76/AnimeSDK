#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/MeshingUtil_MeshType.h"

namespace UnityEngine { class Mesh; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshingUtil_MeshingResult_TypeDefinitionIndex = 1211;

	struct alignas(8) MeshingUtil_MeshingResult
	{
		::miHoYo::HYG::MeshingUtil_MeshType meshType; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Mesh* mesh; // 0x18
	};
}
