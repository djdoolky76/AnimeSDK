#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanInfoFeature_OceanInfoData_TypeDefinitionIndex = 47463;

	struct alignas(8) OceanInfoFeature_OceanInfoData
	{
		::System::Boolean EnableDrawOceanInfo; // 0x10
		::System::Byte _padding0[0x7];
		::UnityEngine::Material* OceanInfoMaterial; // 0x18
		::UnityEngine::Mesh* OceanInfoMesh; // 0x20
		::System::Int32 OceanInfoResolution; // 0x28
	};
}
