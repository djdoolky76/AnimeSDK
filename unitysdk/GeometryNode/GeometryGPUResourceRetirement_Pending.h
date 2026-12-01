#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/GraphicsFence.h"

namespace UnityEngine { class ComputeBuffer; }

#define GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_PENDING__CTOR_OFFSET UNITYSDK_OFFSET(0x1E868320)

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGPUResourceRetirement_Pending_TypeDefinitionIndex = 100055;

	class GeometryGPUResourceRetirement_Pending : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::ComputeBuffer*>* buffers; // 0x10
		::System::Int32 frame; // 0x18
		::System::Boolean fallback; // 0x1C
		::System::Boolean fenced; // 0x1D
		::System::Byte _padding0[0x2];
		::UnityEngine::Rendering::GraphicsFence fence; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEOMETRYNODE_GEOMETRYGPURESOURCERETIREMENT_PENDING__CTOR_OFFSET))(this);
		}
	};
}
