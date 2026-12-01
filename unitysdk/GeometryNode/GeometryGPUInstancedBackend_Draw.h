#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class MaterialPropertyBlock; }

#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_DRAW__CTOR_OFFSET UNITYSDK_OFFSET(0x1E8641C0)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUInstancedBackend_Draw_TypeDefinitionIndex = 100051;

	class GeometryGPUInstancedBackend_Draw : public ::System::Object
	{
	public:
		::UnityEngine::MaterialPropertyBlock* properties; // 0x10
		::System::Int32 asset; // 0x18
		::UnityEngine::Matrix4x4 child; // 0x1C
		::UnityEngine::Matrix4x4 previousOwner; // 0x5C
		::System::Boolean hasOwner; // 0x9C
		::System::Byte _padding0[0x3];
		::System::Int32 batchId; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_DRAW__CTOR_OFFSET))(this);
		}
	};
}
