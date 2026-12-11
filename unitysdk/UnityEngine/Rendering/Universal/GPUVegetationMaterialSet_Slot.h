#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_SLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xA999D00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationMaterialSet_Slot_TypeDefinitionIndex = 385;

	class GPUVegetationMaterialSet_Slot : public ::System::Object
	{
	public:
		::UnityEngine::Material* inst; // 0x10
		::UnityEngine::Material* src; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONMATERIALSET_SLOT__CTOR_OFFSET))(this);
		}
	};
}
