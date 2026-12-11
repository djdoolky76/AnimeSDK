#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/ShapeMeasurer.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define COMMON_UTILS_BOXSHAPEMEASURER_CONTAINS_OFFSET UNITYSDK_OFFSET(0xB3DE220)
#define COMMON_UTILS_BOXSHAPEMEASURER_DRAWSHAPE_OFFSET UNITYSDK_OFFSET(0xB3DE0B0)
#define COMMON_UTILS_BOXSHAPEMEASURER_GETWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xB3DE3D0)
#define COMMON_UTILS_BOXSHAPEMEASURER__CTOR_OFFSET UNITYSDK_OFFSET(0xB3DE350)

namespace Common::Utils
{
	inline static constexpr unsigned int BoxShapeMeasurer_TypeDefinitionIndex = 7419;

	class BoxShapeMeasurer : public ::Common::Utils::ShapeMeasurer
	{
	public:
		::UnityEngine::Bounds bounds; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_BOXSHAPEMEASURER__CTOR_OFFSET))(this);
		}

		::System::Void DrawShape()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_BOXSHAPEMEASURER_DRAWSHAPE_OFFSET))(this);
		}

		::System::Boolean Contains(::UnityEngine::Vector3 FBF52C6C55151B2D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COMMON_UTILS_BOXSHAPEMEASURER_CONTAINS_OFFSET))(this, FBF52C6C55151B2D);
		}

		::UnityEngine::Bounds GetWorldBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_BOXSHAPEMEASURER_GETWORLDBOUNDS_OFFSET))(this);
		}
	};
}
