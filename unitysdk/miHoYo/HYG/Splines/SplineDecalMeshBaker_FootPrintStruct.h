#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineDecalMeshBaker_FootPrintStruct_TypeDefinitionIndex = 919;

	struct alignas(8) SplineDecalMeshBaker_FootPrintStruct
	{
		::System::Single splineOffset; // 0x10
		::System::Single widthOffset; // 0x14
		::System::Boolean mirror; // 0x18
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* material; // 0x20
	};
}
