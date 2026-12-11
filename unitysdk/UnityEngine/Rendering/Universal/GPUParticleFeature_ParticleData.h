#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BoundsType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/FollowCamera.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/OptionalParticleAttribute.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/SimulationSpace.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal::GPUParticle { class Profile; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_PARTICLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDEF50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_ParticleData_TypeDefinitionIndex = 47752;

	class GPUParticleFeature_ParticleData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::GPUParticle::Profile* profile; // 0x10
		::UnityEngine::ComputeBuffer* poolRotationBuffer; // 0x18
		::UnityEngine::ComputeBuffer* splashDrawArgs; // 0x20
		::UnityEngine::Rendering::RTHandle* persistentPositionRT; // 0x28
		::UnityEngine::ComputeBuffer* splashAliveA; // 0x30
		::UnityEngine::ComputeBuffer* splashEventCounterBuffer; // 0x38
		::UnityEngine::Mesh* splashMesh; // 0x40
		::UnityEngine::ComputeBuffer* particleStateIn; // 0x48
		::UnityEngine::Material* splashMaterial; // 0x50
		::UnityEngine::ComputeBuffer* splashBrushDrawArgs; // 0x58
		::UnityEngine::ComputeBuffer* windLineExtra; // 0x60
		::UnityEngine::ComputeBuffer* poolAngVelBuffer; // 0x68
		::UnityEngine::ComputeBuffer* particleStateOut; // 0x70
		::UnityEngine::ComputeBuffer* splashAliveCounter; // 0x78
		::UnityEngine::ComputeBuffer* streamPerInstanceData; // 0x80
		::UnityEngine::ComputeBuffer* splashEventBuffer; // 0x88
		::UnityEngine::ComputeBuffer* splashPrevAliveCount; // 0x90
		::UnityEngine::Material* shallowWaterBrushMaterial; // 0x98
		::UnityEngine::RenderTexture* splashCacheTexture; // 0xA0
		::UnityEngine::ComputeBuffer* streamAliveIDIn; // 0xA8
		::UnityEngine::ComputeBuffer* streamAliveCounter; // 0xB0
		::UnityEngine::ComputeBuffer* splashAliveB; // 0xB8
		::UnityEngine::ComputeBuffer* windLineHistory; // 0xC0
		::UnityEngine::ComputeShader* splashComputeShader; // 0xC8
		::UnityEngine::ComputeBuffer* splashDispatchArgs; // 0xD0
		::UnityEngine::ComputeBuffer* windLineState; // 0xD8
		::UnityEngine::ComputeBuffer* streamPrevAliveCount; // 0xE0
		::UnityEngine::ComputeBuffer* streamAliveIDOut; // 0xE8
		::UnityEngine::ComputeBuffer* poolVelocityBuffer; // 0xF0
		::UnityEngine::ComputeBuffer* windLineHead; // 0xF8
		::System::Single splashLifeTime; // 0x100
		::System::Single timeScale; // 0x104
		::UnityEngine::Vector2 lifeTime; // 0x108
		::UnityEngine::Rendering::Universal::GPUParticle::BoundsType boundsType; // 0x110
		::System::Single windLineSpawnRate; // 0x114
		::System::Single windLineGateHeight; // 0x118
		::System::Boolean isStopSpawning; // 0x11C
		::System::Boolean enableGrassMotionPush; // 0x11D
		::System::Boolean dispatchRotation; // 0x11E
		::System::Boolean useSpawnKernel; // 0x11F
		::System::Int32 renderCount; // 0x120
		::System::Boolean forceReinit; // 0x124
		::System::Boolean isWindLine; // 0x125
		::System::Boolean skipCulling; // 0x126
		::System::Byte _padding0[0x1];
		::System::Int32 count; // 0x128
		::System::Single scale; // 0x12C
		::UnityEngine::Vector3 followSourcePosition; // 0x130
		::UnityEngine::Vector3 areaSize; // 0x13C
		::System::Int32 windLineSegmentCount; // 0x148
		::UnityEngine::Vector3 posOffset; // 0x14C
		::UnityEngine::Vector3 transformPosition; // 0x158
		::System::Single innerRadiusRatio; // 0x164
		::System::Boolean dispatchPoolPhysics; // 0x168
		::System::Boolean useHorizontalCulling; // 0x169
		::System::Boolean skipPositionUpdate; // 0x16A
		::System::Boolean enableDepthCollision; // 0x16B
		::System::Int32 windLineMaxLines; // 0x16C
		::System::Single horizonLineOffset; // 0x170
		::System::Single windLineSpawnSeed; // 0x174
		::System::Single windLineTrailDuration; // 0x178
		::System::Single screenSize; // 0x17C
		::System::Single simulationTime; // 0x180
		::System::UInt32 nextSpawnID; // 0x184
		::System::Int32 meshCount; // 0x188
		::System::Single windLineFixedSpeed; // 0x18C
		::System::Single rotationDeltaTime; // 0x190
		::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute requiredAttributes; // 0x194
		::System::Single radius; // 0x198
		::System::Int32 splashMaxCount; // 0x19C
		::System::Single windLineConditionalHeight; // 0x1A0
		::System::Single windLineConditionalWind; // 0x1A4
		::System::Single lifeFade; // 0x1A8
		::System::Boolean enableSplash; // 0x1AC
		::System::Boolean windLineInitializedGPU; // 0x1AD
		::System::Boolean enableTransparentSort; // 0x1AE
		::System::Boolean separateMeshPlacement; // 0x1AF
		::System::Int32 perMeshCapacity; // 0x1B0
		::UnityEngine::Rendering::Universal::GPUParticle::FollowCamera followCamera; // 0x1B4
		::System::Int32 spawnCountThisFrame; // 0x1B8
		::System::UInt32 randomSeed; // 0x1BC
		::UnityEngine::Rendering::Universal::GPUParticle::SimulationSpace simulationSpace; // 0x1C0
		::System::Single alpha; // 0x1C4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_PARTICLEDATA__CTOR_OFFSET))(this);
		}
	};
}
