#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_BAKEDVERTEX__CTOR_OFFSET UNITYSDK_OFFSET(0xCFB8DA0)

namespace miHoYo::HYG::CSG
{
	inline static constexpr unsigned int BakedCSGBrushTool_BakedVertex_TypeDefinitionIndex = 17069;

	struct alignas(4) BakedCSGBrushTool_BakedVertex
	{
		::UnityEngine::Vector3 position; // 0x10

		::System::Void _ctor(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_BAKEDCSGBRUSHTOOL_BAKEDVERTEX__CTOR_OFFSET))(this, E9B0D312D0999C8E);
		}
	};
}
