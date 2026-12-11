#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/BoundsType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/FollowCamera.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/OptionalParticleAttribute.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/SimulationSpace.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }
namespace UnityEngine::Rendering::Universal::GPUParticle { class Profile; }

#define MIHOYO_HYG_GPUPARTICLESDATA_AWAKE_OFFSET UNITYSDK_OFFSET(0xD237980)
#define MIHOYO_HYG_GPUPARTICLESDATA_CREATEBRUSHQUADMESH_OFFSET UNITYSDK_OFFSET(0xD23C730)
#define MIHOYO_HYG_GPUPARTICLESDATA_CREATESPLASHBUFFERS_OFFSET UNITYSDK_OFFSET(0xD236D70)
#define MIHOYO_HYG_GPUPARTICLESDATA_CREATESPLASHDRAWARGS_OFFSET UNITYSDK_OFFSET(0xD23C060)
#define MIHOYO_HYG_GPUPARTICLESDATA_CREATESTREAMBUFFERS_OFFSET UNITYSDK_OFFSET(0xD2393A0)
#define MIHOYO_HYG_GPUPARTICLESDATA_DRAWWIRECYLINDER_OFFSET UNITYSDK_OFFSET(0xD238AE0)
#define MIHOYO_HYG_GPUPARTICLESDATA_ENSUREPERSISTENTPOSITIONRT_OFFSET UNITYSDK_OFFSET(0xD23BAB0)
#define MIHOYO_HYG_GPUPARTICLESDATA_ENSUREPOOLPHYSICSBUFFERS_OFFSET UNITYSDK_OFFSET(0xD23BEF0)
#define MIHOYO_HYG_GPUPARTICLESDATA_FORCEREINITIALIZE_OFFSET UNITYSDK_OFFSET(0xD23CE00)
#define MIHOYO_HYG_GPUPARTICLESDATA_GETCENTER_OFFSET UNITYSDK_OFFSET(0xD237D90)
#define MIHOYO_HYG_GPUPARTICLESDATA_GETCURRENTROTATIONTIMESOURCE_OFFSET UNITYSDK_OFFSET(0xD239010)
#define MIHOYO_HYG_GPUPARTICLESDATA_GET_DEBUGSPLASHOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD239390)
#define MIHOYO_HYG_GPUPARTICLESDATA_GET_DEBUGSTREAMMODEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD237F00)
#define MIHOYO_HYG_GPUPARTICLESDATA_GODORMANT_OFFSET UNITYSDK_OFFSET(0xD236AB0)
#define MIHOYO_HYG_GPUPARTICLESDATA_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD237170)
#define MIHOYO_HYG_GPUPARTICLESDATA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD237F10)
#define MIHOYO_HYG_GPUPARTICLESDATA_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD23CEB0)
#define MIHOYO_HYG_GPUPARTICLESDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD237BF0)
#define MIHOYO_HYG_GPUPARTICLESDATA_ONGPUREADBACKCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD2391E0)
#define MIHOYO_HYG_GPUPARTICLESDATA_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xD237B40)
#define MIHOYO_HYG_GPUPARTICLESDATA_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xD23CD40)
#define MIHOYO_HYG_GPUPARTICLESDATA_RELEASEPERSISTENTPOSITIONRT_OFFSET UNITYSDK_OFFSET(0xD238250)
#define MIHOYO_HYG_GPUPARTICLESDATA_RELEASEPOOLPHYSICSBUFFERS_OFFSET UNITYSDK_OFFSET(0xD2383B0)
#define MIHOYO_HYG_GPUPARTICLESDATA_RELEASESPLASHBUFFERS_OFFSET UNITYSDK_OFFSET(0xD2387F0)
#define MIHOYO_HYG_GPUPARTICLESDATA_RELEASESTREAMBUFFERS_OFFSET UNITYSDK_OFFSET(0xD238500)
#define MIHOYO_HYG_GPUPARTICLESDATA_RESOLVEUSESPAWNKERNEL_OFFSET UNITYSDK_OFFSET(0xD237450)
#define MIHOYO_HYG_GPUPARTICLESDATA_SETUPRENDERINGDATA_OFFSET UNITYSDK_OFFSET(0xD2397C0)
#define MIHOYO_HYG_GPUPARTICLESDATA_SET_DEBUGSPLASHOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD239130)
#define MIHOYO_HYG_GPUPARTICLESDATA_SET_DEBUGSTREAMMODEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xD237B30)
#define MIHOYO_HYG_GPUPARTICLESDATA_TRYREGISTERBATCH_OFFSET UNITYSDK_OFFSET(0xD2375E0)
#define MIHOYO_HYG_GPUPARTICLESDATA_TRYUNREGISTERBATCH_OFFSET UNITYSDK_OFFSET(0xD236C40)
#define MIHOYO_HYG_GPUPARTICLESDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD239140)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GPUParticlesData_TypeDefinitionIndex = 17728;

	class GPUParticlesData : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Mesh** StaticGet_s_brushQuadMesh()
		{
			return (::UnityEngine::Mesh**)Il2CppClass::FromTypeDefinitionIndex(GPUParticlesData_TypeDefinitionIndex)->GetStaticField(0x10818, 2);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet__DebugSplashOverride_k__BackingField()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(GPUParticlesData_TypeDefinitionIndex)->GetStaticField(0x93E0, 1);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet__DebugStreamModeOverride_k__BackingField()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(GPUParticlesData_TypeDefinitionIndex)->GetStaticField(0x93E2, 1);
		}
		::UnityEngine::Rendering::Universal::GPUParticle::FollowCamera followCamera; // 0x20
		::UnityEngine::Rendering::Universal::GPUParticle::SimulationSpace simulationSpace; // 0x24
		::UnityEngine::Rendering::Universal::GPUParticle::BoundsType boundsType; // 0x28
		::UnityEngine::Vector3 areaSize; // 0x2C
		::System::Single radius; // 0x38
		::System::Single cylinderRadius; // 0x3C
		::System::Single cylinderHeight; // 0x40
		::System::Single innerRadiusRatio; // 0x44
		::UnityEngine::Vector3 posOffset; // 0x48
		::System::Single scale; // 0x54
		::System::Single alpha; // 0x58
		::System::Int32 count; // 0x5C
		::System::UInt32 randomSeed; // 0x60
		::System::Boolean useSpawnKernel; // 0x64
		::System::Byte _padding0[0x3];
		::System::Single spawnRate; // 0x68
		::System::Boolean useHorizontalCulling; // 0x6C
		::System::Byte _padding1[0x3];
		::System::Single horizonLineOffset; // 0x70
		::System::Single screenSize; // 0x74
		::UnityEngine::Rendering::Universal::GPUParticle::Profile* profile; // 0x78
		::System::Single _simulationTime; // 0x80
		::System::Byte _padding2[0x4];
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* _data; // 0x88
		::System::Boolean _batchRegistered; // 0x90
		::System::Byte _padding3[0x3];
		::System::Int32 _batchRegProfileId; // 0x94
		::System::Int32 _batchRegCount; // 0x98
		::System::Boolean _batchRegIsStream; // 0x9C
		::System::Byte _padding4[0x3];
		::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute _batchRegAttributes; // 0xA0
		::System::Boolean _needForceReinit; // 0xA4
		::System::Byte _padding5[0x3];
		::System::Int32 _forceReinitFrame; // 0xA8
		::System::Int32 _lastStreamCapacity; // 0xAC
		::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute _lastStreamAttributes; // 0xB0
		::System::Single _spawnAccumulator; // 0xB4
		::System::UInt32 _nextSpawnID; // 0xB8
		::System::Byte _padding6[0x4];
		::UnityEngine::ComputeBuffer* _particleStateA; // 0xC0
		::UnityEngine::ComputeBuffer* _particleStateB; // 0xC8
		::UnityEngine::ComputeBuffer* _aliveIDBufferA; // 0xD0
		::UnityEngine::ComputeBuffer* _aliveIDBufferB; // 0xD8
		::UnityEngine::ComputeBuffer* _aliveCounterBuffer; // 0xE0
		::UnityEngine::ComputeBuffer* _prevAliveCountBuffer; // 0xE8
		::UnityEngine::ComputeBuffer* _streamPerInstanceDataBuffer; // 0xF0
		::System::Boolean _streamBufferCurrent; // 0xF8
		::System::Byte _padding7[0x3];
		::System::Int32 _lastStreamSetupFrame; // 0xFC
		::UnityEngine::ComputeBuffer* _windLineStateBuffer; // 0x100
		::UnityEngine::ComputeBuffer* _windLineHeadBuffer; // 0x108
		::UnityEngine::ComputeBuffer* _windLineExtraBuffer; // 0x110
		::UnityEngine::ComputeBuffer* _windLineHistoryBuffer; // 0x118
		::System::Boolean _windLineInitialized; // 0x120
		::System::Byte _padding8[0x7];
		::UnityEngine::ComputeBuffer* _splashEventBuffer; // 0x128
		::UnityEngine::ComputeBuffer* _splashEventCounterBuffer; // 0x130
		::UnityEngine::ComputeBuffer* _splashAliveA; // 0x138
		::UnityEngine::ComputeBuffer* _splashAliveB; // 0x140
		::UnityEngine::ComputeBuffer* _splashAliveCounter; // 0x148
		::UnityEngine::ComputeBuffer* _splashDrawArgs; // 0x150
		::UnityEngine::ComputeBuffer* _splashBrushDrawArgs; // 0x158
		::UnityEngine::RenderTexture* _splashCacheTexture; // 0x160
		::UnityEngine::ComputeBuffer* _splashPrevAliveCount; // 0x168
		::UnityEngine::ComputeBuffer* _splashDispatchArgs; // 0x170
		::System::Boolean _splashBufferCurrent; // 0x178
		::System::Byte _padding9[0x3];
		::System::Int32 _lastSplashSetupFrame; // 0x17C
		::System::Boolean _isDormant; // 0x180
		::System::Boolean _gpuAsyncReading; // 0x181
		::System::Byte _padding10[0x6];
		::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* _cachedReadbackDelegate; // 0x188
		::System::Single _stopSpawningStartTime; // 0x190
		::System::Boolean _rainDeadWaitingSplash; // 0x194
		::System::Boolean _staticPosInitialized; // 0x195
		::System::Byte _padding11[0x2];
		::UnityEngine::Rendering::RTHandle* _persistentPositionRT; // 0x198
		::UnityEngine::ComputeBuffer* _poolVelocityBuffer; // 0x1A0
		::UnityEngine::ComputeBuffer* _poolRotationBuffer; // 0x1A8
		::UnityEngine::ComputeBuffer* _poolAngVelBuffer; // 0x1B0
		::System::Single _lastRotationTime; // 0x1B8
		::System::Boolean isStopSpawning; // 0x1BC
		::System::Boolean _lightweightSuspended; // 0x1BD

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA__CTOR_OFFSET))(this);
		}

		::System::Void GoDormant()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_GODORMANT_OFFSET))(this);
		}

		::System::Void CreateSplashBuffers(::System::Int32 A4CA9CB25D498B9D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_CREATESPLASHBUFFERS_OFFSET))(this, A4CA9CB25D498B9D);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_AWAKE_OFFSET))(this);
		}

		static ::System::Void set_DebugStreamModeOverride(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_SET_DEBUGSTREAMMODEOVERRIDE_OFFSET))(E195662459BB85EA);
		}

		::System::Void OnLightweightActivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_ONLIGHTWEIGHTACTIVATE_OFFSET))(this);
		}

		::System::Void TryRegisterBatch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_TRYREGISTERBATCH_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_GETCENTER_OFFSET))(this);
		}

		::System::Void TryUnregisterBatch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_TRYUNREGISTERBATCH_OFFSET))(this);
		}

		static ::System::Nullable_1<::System::Boolean> get_DebugStreamModeOverride()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_GET_DEBUGSTREAMMODEOVERRIDE_OFFSET))();
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_ONDISABLE_OFFSET))(this);
		}

		::System::Void DrawWireCylinder(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AE218F7B6DB3A24C, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_DRAWWIRECYLINDER_OFFSET))(this, FDA3051A4860F5DD, AE218F7B6DB3A24C, FD358CE667466C93);
		}

		::System::Single GetCurrentRotationTimeSource()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_GETCURRENTROTATIONTIMESOURCE_OFFSET))(this);
		}

		static ::System::Void set_DebugSplashOverride(::System::Nullable_1<::System::Boolean> E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Nullable_1<::System::Boolean>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_SET_DEBUGSPLASHOVERRIDE_OFFSET))(E195662459BB85EA);
		}

		::System::Void OnGPUReadbackComplete(::UnityEngine::Rendering::AsyncGPUReadbackRequest E81EDDA2E9A67668)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_ONGPUREADBACKCOMPLETE_OFFSET))(this, E81EDDA2E9A67668);
		}

		static ::System::Nullable_1<::System::Boolean> get_DebugSplashOverride()
		{
			return ((::System::Nullable_1<::System::Boolean>(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_GET_DEBUGSPLASHOVERRIDE_OFFSET))();
		}

		::System::Void CreateStreamBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_CREATESTREAMBUFFERS_OFFSET))(this);
		}

		::System::Boolean ResolveUseSpawnKernel()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_RESOLVEUSESPAWNKERNEL_OFFSET))(this);
		}

		::System::Void ReleasePersistentPositionRT()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_RELEASEPERSISTENTPOSITIONRT_OFFSET))(this);
		}

		::System::Void ReleasePoolPhysicsBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_RELEASEPOOLPHYSICSBUFFERS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* SetupRenderingData()
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_SETUPRENDERINGDATA_OFFSET))(this);
		}

		::System::Void OnLightweightDeactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_ONLIGHTWEIGHTDEACTIVATE_OFFSET))(this);
		}

		::System::Void ReleaseSplashBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_RELEASESPLASHBUFFERS_OFFSET))(this);
		}

		static ::UnityEngine::Mesh* CreateBrushQuadMesh()
		{
			return ((::UnityEngine::Mesh*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_CREATEBRUSHQUADMESH_OFFSET))();
		}

		::System::Void ReleaseStreamBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_RELEASESTREAMBUFFERS_OFFSET))(this);
		}

		::System::Void EnsurePoolPhysicsBuffers(::System::Int32 F7DA69EB88EC152E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_ENSUREPOOLPHYSICSBUFFERS_OFFSET))(this, F7DA69EB88EC152E);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_ONENABLE_OFFSET))(this);
		}

		::System::Void ForceReinitialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_FORCEREINITIALIZE_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void CreateSplashDrawArgs(::UnityEngine::Mesh* B41C88BD9BCCBD40, ::UnityEngine::Mesh* F1F62B672E3855F8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_CREATESPLASHDRAWARGS_OFFSET))(this, B41C88BD9BCCBD40, F1F62B672E3855F8);
		}

		::System::Void EnsurePersistentPositionRT(::System::Int32 F7DA69EB88EC152E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GPUPARTICLESDATA_ENSUREPERSISTENTPOSITIONRT_OFFSET))(this, F7DA69EB88EC152E);
		}
	};
}
