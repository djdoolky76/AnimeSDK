#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

namespace miHoYo::HYG::Splines
{
	inline static constexpr unsigned int SplineStaticDrawer_FootPrintStruct_TypeDefinitionIndex = 11496;

	struct alignas(8) SplineStaticDrawer_FootPrintStruct
	{
		::System::Single splineOffset; // 0x10
		::System::Single widthOffset; // 0x14
		::UnityEngine::Material* material; // 0x18
	};
}
