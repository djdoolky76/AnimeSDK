#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_WATERTERRAINGLOBALS_BINDTOCOMPUTE_OFFSET UNITYSDK_OFFSET(0x14DDEC00)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_WATERTERRAINGLOBALS_COLLECT_OFFSET UNITYSDK_OFFSET(0x14DDEA90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_WaterTerrainGlobals_TypeDefinitionIndex = 47751;

	struct alignas(8) GPUParticleFeature_WaterTerrainGlobals
	{
		::UnityEngine::Texture* ugcNeighbourDataTexture; // 0x10
		::UnityEngine::Vector4 ugcNeighbourCenterWorldPos; // 0x18
		::System::Single ugcCellWorldSize; // 0x28
		::System::Int32 oceanLocalTextureSize; // 0x2C
		::UnityEngine::Texture* ugcOceanLocalSDFMap; // 0x30
		::UnityEngine::Vector4 ugcOceanSDFCenterWorldPos; // 0x38
		::UnityEngine::Texture* globalRiverFlowMask; // 0x48
		::System::Int32 globalRiverFlowOn; // 0x50
		::UnityEngine::Vector4 globalRiverFlowRect; // 0x54
		::UnityEngine::Vector4 unityTime; // 0x64

		/*
		static ::UnityEngine::Rendering::Universal::GPUParticleFeature_WaterTerrainGlobals Collect()
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticleFeature_WaterTerrainGlobals(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_WATERTERRAINGLOBALS_COLLECT_OFFSET))();
		}
		*/

		::System::Void BindToCompute(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_WATERTERRAINGLOBALS_BINDTOCOMPUTE_OFFSET))(this, BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7);
		}
	};
}
