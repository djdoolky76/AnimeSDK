#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUInstancingGroup.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ProceduralScatterType.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERINSTANCINGGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0xCEEF0E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERINSTANCINGGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xCEEF030)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUVegetationClusterInstancingGroup_TypeDefinitionIndex = 16725;

	class GPUVegetationClusterInstancingGroup : public ::UnityEngine::Rendering::Universal::GPUInstancingGroup
	{
	public:
		static ::System::Int32* StaticGet_k_NumPointsPerCluster()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUVegetationClusterInstancingGroup_TypeDefinitionIndex)->GetStaticField(0x8978, 1);
		}
		::UnityEngine::Rendering::Universal::ProceduralScatterType scatterType; // 0x20
		::System::Int32 estimatedClusterCnt; // 0x24
		::System::Int32 allocHandle; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERINSTANCINGGROUP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUVEGETATIONCLUSTERINSTANCINGGROUP__CCTOR_OFFSET))();
		}
	};
}
