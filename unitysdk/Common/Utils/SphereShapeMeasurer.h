#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/ShapeMeasurer.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COMMON_UTILS_SPHERESHAPEMEASURER_CONTAINS_OFFSET UNITYSDK_OFFSET(0xCC60210)
#define COMMON_UTILS_SPHERESHAPEMEASURER_DRAWSHAPE_OFFSET UNITYSDK_OFFSET(0xCC60390)
#define COMMON_UTILS_SPHERESHAPEMEASURER__CTOR_OFFSET UNITYSDK_OFFSET(0xCC60360)

namespace Common::Utils
{
	inline static constexpr unsigned int SphereShapeMeasurer_TypeDefinitionIndex = 15789;

	class SphereShapeMeasurer : public ::Common::Utils::ShapeMeasurer
	{
	public:
		::UnityEngine::Vector3 center; // 0x48
		::System::Single radius; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_SPHERESHAPEMEASURER__CTOR_OFFSET))(this);
		}

		::System::Boolean Contains(::UnityEngine::Vector3 FBF52C6C55151B2D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COMMON_UTILS_SPHERESHAPEMEASURER_CONTAINS_OFFSET))(this, FBF52C6C55151B2D);
		}

		::System::Void DrawShape()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_SPHERESHAPEMEASURER_DRAWSHAPE_OFFSET))(this);
		}
	};
}
