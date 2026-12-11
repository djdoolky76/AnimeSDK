#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_ParticleBufferData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_WaterTerrainGlobals.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_BatchGroup; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF3260)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_BatchComputePass_PassData_TypeDefinitionIndex = 47768;

	class GPUParticleFeature_BatchComputePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup* batchGroup; // 0x10
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData sharedBuffers; // 0x18
		::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData subData; // 0x240
		::Il2CppArray<::System::UInt32>* streamNextSpawnIDs; // 0x430
		::UnityEngine::Rendering::Universal::GPUParticleFeature_WaterTerrainGlobals waterTerrain; // 0x438
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* hizCullingData; // 0x4A0
		::Il2CppArray<::System::Int32>* streamSpawnCounts; // 0x4A8
		::UnityEngine::Rendering::RTHandle* bottomViewTexture; // 0x4B0
		::System::Single maxSizeForCulling; // 0x4B8
		::System::Single globalNoiseWindStrength; // 0x4BC
		::UnityEngine::Vector4 bottomViewCameraNearFar; // 0x4C0
		::UnityEngine::Matrix4x4 bottomViewMatrix; // 0x4D0
		::System::Boolean bottomViewValid; // 0x510
		::System::Boolean willExecute; // 0x511
		::System::Byte _padding0[0x2];
		::System::Int32 globalIndoor; // 0x514
		::System::Single bottomViewCameraHeight; // 0x518
		::System::Single globalRainDropDensity; // 0x51C
		::UnityEngine::Vector4 globalWindDir; // 0x520
		::UnityEngine::Vector4 todTime; // 0x530

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
