#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GEOMETRYNODE_GEOMETRYGPUMOTIONBOUNDS_ISFINITE_1_OFFSET UNITYSDK_OFFSET(0x1E867FF0)
#define GEOMETRYNODE_GEOMETRYGPUMOTIONBOUNDS_ISFINITE_OFFSET UNITYSDK_OFFSET(0x1E867FE0)
#define GEOMETRYNODE_GEOMETRYGPUMOTIONBOUNDS_ISVALID_OFFSET UNITYSDK_OFFSET(0x1E867130)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUMotionBounds_TypeDefinitionIndex = 100052;

	class GeometryGPUMotionBounds : public ::System::Object
	{
	public:
		static ::System::Boolean IsFinite(::System::Single value)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUMOTIONBOUNDS_ISFINITE_OFFSET))(value);
		}

		static ::System::Boolean IsFinite_1(::UnityEngine::Vector3 value)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUMOTIONBOUNDS_ISFINITE_1_OFFSET))(value);
		}

		static ::System::Boolean IsValid(::UnityEngine::Bounds bounds)
		{
			return ((::System::Boolean(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUMOTIONBOUNDS_ISVALID_OFFSET))(bounds);
		}
	};
}
