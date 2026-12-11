#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_ParticleBufferData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_WaterTerrainGlobals.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DE57C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_ComputePass_PassData_TypeDefinitionIndex = 47755;

	class GPUParticleFeature_ComputePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* particleData; // 0x10
		::UnityEngine::Rendering::Universal::GPUParticleFeature_WaterTerrainGlobals waterTerrain; // 0x18
		::UnityEngine::Rendering::RTHandle* splashDepthHistory; // 0x80
		::UnityEngine::Rendering::RTHandle* grassMotionGradientTex; // 0x88
		::UnityEngine::Rendering::RTHandle* bottomViewTexture; // 0x90
		::UnityEngine::Rendering::RTHandle* grassMotionTex; // 0x98
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData particleBuffers; // 0xA0
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* hizCullingData; // 0x2C8
		::UnityEngine::Matrix4x4 bottomViewMatrix; // 0x2D0
		::System::Single deltaTime; // 0x310
		::System::Boolean bottomViewValid; // 0x314
		::System::Boolean grassMotionValid; // 0x315
		::System::Byte _padding0[0x2];
		::System::Single globalNoiseWindStrength; // 0x318
		::System::Single maxSizeForCulling; // 0x31C
		::UnityEngine::Matrix4x4 grassMotionCanvasMatrix; // 0x320
		::UnityEngine::Vector4 globalWindDir; // 0x360
		::UnityEngine::Matrix4x4 splashDepthInvVP; // 0x370
		::System::Int32 globalIndoor; // 0x3B0
		::System::Single bottomViewCameraHeight; // 0x3B4
		::UnityEngine::Vector4 todTime; // 0x3B8
		::UnityEngine::Vector4 splashDepthTexelSize; // 0x3C8
		::UnityEngine::Vector4 grassMotionMovementScale; // 0x3D8
		::UnityEngine::Matrix4x4 splashDepthVP; // 0x3E8
		::UnityEngine::Vector4 bottomViewCameraNearFar; // 0x428
		::System::Single globalRainDropDensity; // 0x438

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
