#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace UnityEngine { class Object; }

#define GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_RESOURCESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E85E110)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUInstancedBackend_ResourceState_TypeDefinitionIndex = 100050;

	class GeometryGPUInstancedBackend_ResourceState : public ::System::Object
	{
	public:
		::UnityEngine::Object* value; // 0x10
		::System::Int32 countId; // 0x18
		::System::Int32 assetOffset; // 0x1C
		::System::Int32 offset; // 0x20
		::System::Int32 signature; // 0x24
		::UnityEngine::Matrix4x4 matrix; // 0x28
		::System::Int32 assetOffsetId; // 0x68
		::System::Int32 matrixId; // 0x6C
		::System::Int32 count; // 0x70
		::System::Int32 offsetId; // 0x74
		::System::Int32 inverseId; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPUINSTANCEDBACKEND_RESOURCESTATE__CTOR_OFFSET))(this);
		}
	};
}
