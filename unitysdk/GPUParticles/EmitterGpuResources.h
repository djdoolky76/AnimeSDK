#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/EmitterParams.h"
#include "unitysdk/GPUParticles/ParticleLayoutId.h"
#include "unitysdk/GPUParticles/ParticleOptionalField.h"
#include "unitysdk/GPUParticles/RenderingMethod.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace GPUParticles { class GPUParticleEmitter; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture2D; }

#define GPUPARTICLES_EMITTERGPURESOURCES_ALLOCATEPARTICLES_OFFSET UNITYSDK_OFFSET(0x21584C10)
#define GPUPARTICLES_EMITTERGPURESOURCES_DISPOSE_OFFSET UNITYSDK_OFFSET(0x215872C0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURECOLLISIONBOX_OFFSET UNITYSDK_OFFSET(0x21585C40)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURECOLLISIONPLANE_OFFSET UNITYSDK_OFFSET(0x21585B30)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURECOLORBYSPEED_OFFSET UNITYSDK_OFFSET(0x21585370)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURECOLOROVERLIFE_OFFSET UNITYSDK_OFFSET(0x21584CD0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURECUSTOMDATALIFELUT_OFFSET UNITYSDK_OFFSET(0x215856B0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMECOLOR_OFFSET UNITYSDK_OFFSET(0x21586B10)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMEGRAVITY_OFFSET UNITYSDK_OFFSET(0x21587090)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMEINITIALSPEED_OFFSET UNITYSDK_OFFSET(0x21586F70)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMELIFETIME_OFFSET UNITYSDK_OFFSET(0x21586C30)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMELIMITVELOCITY_OFFSET UNITYSDK_OFFSET(0x215871A0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMEROTATION_OFFSET UNITYSDK_OFFSET(0x21586E50)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMESIZE_OFFSET UNITYSDK_OFFSET(0x21586D40)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREFORCEOVERLIFE_OFFSET UNITYSDK_OFFSET(0x21585130)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREMESHBUFFERS_OFFSET UNITYSDK_OFFSET(0x21585D50)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURENOISEREMAPLUT_OFFSET UNITYSDK_OFFSET(0x21585250)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREROTATIONBYLIFE_OFFSET UNITYSDK_OFFSET(0x21585020)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSUREROTATIONBYSPEED_OFFSET UNITYSDK_OFFSET(0x215855A0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURESIZEBYSPEED_OFFSET UNITYSDK_OFFSET(0x21585480)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURESIZEOVERLIFE_OFFSET UNITYSDK_OFFSET(0x21584DF0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURESPEEDOVERLIFE_OFFSET UNITYSDK_OFFSET(0x21584F10)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURESUBEMITBUFFERS_OFFSET UNITYSDK_OFFSET(0x21585EF0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURETEXTURESHEETFRAME_OFFSET UNITYSDK_OFFSET(0x215857C0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURETEXTURESHEETSPRITE_OFFSET UNITYSDK_OFFSET(0x215858E0)
#define GPUPARTICLES_EMITTERGPURESOURCES_ENSURE_OFFSET UNITYSDK_OFFSET(0x21586840)
#define GPUPARTICLES_EMITTERGPURESOURCES_GET_ALLOCATEDLAYOUTFIELDS_OFFSET UNITYSDK_OFFSET(0x21586330)
#define GPUPARTICLES_EMITTERGPURESOURCES_GET_ALLOCATEDLAYOUT_OFFSET UNITYSDK_OFFSET(0x21586350)
#define GPUPARTICLES_EMITTERGPURESOURCES_GET_PARTICLESGENERATION_OFFSET UNITYSDK_OFFSET(0x21584810)
#define GPUPARTICLES_EMITTERGPURESOURCES_GET_SUBBIRTHLINKCOUNT_OFFSET UNITYSDK_OFFSET(0x21584830)
#define GPUPARTICLES_EMITTERGPURESOURCES_GET_SUBEMITEVENTCAPACITY_OFFSET UNITYSDK_OFFSET(0x21584840)
#define GPUPARTICLES_EMITTERGPURESOURCES_RELEASESUBEMITBUFFERS_OFFSET UNITYSDK_OFFSET(0x21586510)
#define GPUPARTICLES_EMITTERGPURESOURCES_RELEASE_1_OFFSET UNITYSDK_OFFSET(0x21587760)
#define GPUPARTICLES_EMITTERGPURESOURCES_RELEASE_2_OFFSET UNITYSDK_OFFSET(0x215868D0)
#define GPUPARTICLES_EMITTERGPURESOURCES_RELEASE_OFFSET UNITYSDK_OFFSET(0x21587790)
#define GPUPARTICLES_EMITTERGPURESOURCES_RESETEMITTEDCOUNT_OFFSET UNITYSDK_OFFSET(0x21586370)
#define GPUPARTICLES_EMITTERGPURESOURCES_RESETSUBEMITEVENTCOUNT_OFFSET UNITYSDK_OFFSET(0x21586760)
#define GPUPARTICLES_EMITTERGPURESOURCES_RESIZEPARTICLES_OFFSET UNITYSDK_OFFSET(0x215861D0)
#define GPUPARTICLES_EMITTERGPURESOURCES_SET_ALLOCATEDLAYOUTFIELDS_OFFSET UNITYSDK_OFFSET(0x21586340)
#define GPUPARTICLES_EMITTERGPURESOURCES_SET_ALLOCATEDLAYOUT_OFFSET UNITYSDK_OFFSET(0x21586360)
#define GPUPARTICLES_EMITTERGPURESOURCES_SET_PARTICLESGENERATION_OFFSET UNITYSDK_OFFSET(0x21584820)
#define GPUPARTICLES_EMITTERGPURESOURCES_UPLOADPARAMS_OFFSET UNITYSDK_OFFSET(0x215867E0)
#define GPUPARTICLES_EMITTERGPURESOURCES__CCTOR_OFFSET UNITYSDK_OFFSET(0x215877C0)
#define GPUPARTICLES_EMITTERGPURESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x21584850)

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterGpuResources_TypeDefinitionIndex = 18483;

	class EmitterGpuResources : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_ZeroCounter()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EmitterGpuResources_TypeDefinitionIndex)->GetStaticField(0x7EA0);
		}
		::UnityEngine::ComputeBuffer* EmitterTimeGravity; // 0x10
		::UnityEngine::ComputeBuffer* RotationBySpeed; // 0x18
		::UnityEngine::ComputeBuffer* EmitterTimeLifetime; // 0x20
		::UnityEngine::ComputeBuffer* SpeedOverLife; // 0x28
		::UnityEngine::ComputeBuffer* CustomDataLifeLut; // 0x30
		::UnityEngine::GraphicsBuffer* Particles; // 0x38
		::UnityEngine::ComputeBuffer* ColorBySpeed; // 0x40
		::UnityEngine::Mesh* CachedParticleMesh; // 0x48
		::UnityEngine::Texture2D* EmissionTexture; // 0x50
		::UnityEngine::ComputeBuffer* CollisionPlaneData; // 0x58
		::UnityEngine::ComputeBuffer* RotationByLife; // 0x60
		::UnityEngine::ComputeBuffer* EmitterTimeSize; // 0x68
		::Il2CppArray<::GPUParticles::EmitterParams>* paramsUpload; // 0x70
		::UnityEngine::ComputeBuffer* Params; // 0x78
		::UnityEngine::ComputeBuffer* TextureSheetFrameOverTime; // 0x80
		::System::Collections::Generic::List_1<::System::Object*>* SubLinks; // 0x88
		::UnityEngine::ComputeBuffer* CollisionBoxData; // 0x90
		::UnityEngine::ComputeBuffer* MeshIndices; // 0x98
		::UnityEngine::ComputeBuffer* MeshVertices; // 0xA0
		::UnityEngine::ComputeBuffer* SubEmitEvents; // 0xA8
		::UnityEngine::ComputeBuffer* EmitterTimeRotation; // 0xB0
		::UnityEngine::ComputeBuffer* ForceOverLife; // 0xB8
		::UnityEngine::ComputeBuffer* SizeBySpeed; // 0xC0
		::UnityEngine::ComputeBuffer* EmitterTimeColor; // 0xC8
		::UnityEngine::ComputeBuffer* SubEmitEventCount; // 0xD0
		::UnityEngine::ComputeBuffer* EmittedCount; // 0xD8
		::UnityEngine::ComputeBuffer* EmitterTimeLimitVelocity; // 0xE0
		::UnityEngine::ComputeBuffer* ColorOverLife; // 0xE8
		::UnityEngine::ComputeBuffer* EmitterTimeInitialSpeed; // 0xF0
		::UnityEngine::ComputeBuffer* SubBirthAccum; // 0xF8
		::UnityEngine::ComputeBuffer* NoiseRemapLut; // 0x100
		::GPUParticles::GPUParticleEmitter* Emitter; // 0x108
		::UnityEngine::ComputeBuffer* SizeOverLife; // 0x110
		::UnityEngine::Texture2D* TextureSheetSpriteRect; // 0x118
		::System::Int32 sizeOverLifeCount; // 0x120
		::System::Int32 subBirthLinkCount; // 0x124
		::System::Int32 textureSheetFrameCount; // 0x128
		::System::Int32 emitterTimeLimitVelocityCount; // 0x12C
		::System::Int32 meshIndexCapacity; // 0x130
		::GPUParticles::RenderingMethod CachedRenderingMethod; // 0x134
		::System::Int32 speedOverLifeCount; // 0x138
		::GPUParticles::ParticleLayoutId PrevLayout; // 0x13C
		::System::Int32 emitterTimeSizeCount; // 0x140
		::System::Int32 sizeBySpeedCount; // 0x144
		::GPUParticles::ParticleOptionalField LayoutFields; // 0x148
		::System::Int32 subEmitEventCapacity; // 0x14C
		::System::Int32 subBirthAccumCount; // 0x150
		::System::Int32 forceOverLifeCount; // 0x154
		::UnityEngine::Vector4 SubBirthRatesCpu; // 0x158
		::System::Boolean CollisionDirty; // 0x168
		::System::Boolean SimVisibilityValid; // 0x169
		::System::Boolean NeedsParticleInit; // 0x16A
		::System::Boolean HasPreviousTransform; // 0x16B
		::System::Int32 emitterTimeLifetimeCount; // 0x16C
		::System::Int32 CachedBillboardMeshKey; // 0x170
		::System::Int32 emitterTimeColorCount; // 0x174
		::GPUParticles::ParticleOptionalField _AllocatedLayoutFields_k__BackingField; // 0x178
		::System::Int32 emitterTimeGravityCount; // 0x17C
		::System::Int32 emitterTimeRotationCount; // 0x180
		::UnityEngine::Vector3 PreviousPosition; // 0x184
		::UnityEngine::Vector3 PositionDelta; // 0x190
		::System::Int32 SpawnOrdinalBase; // 0x19C
		::System::Int32 collisionBoxCount; // 0x1A0
		::System::Int32 customDataLifeLutCount; // 0x1A4
		::System::Int32 meshVertexCapacity; // 0x1A8
		::System::Int32 noiseRemapLutCount; // 0x1AC
		::System::Int32 CollisionPlaneHash; // 0x1B0
		::System::Single DistanceEmissionAccumulator; // 0x1B4
		::System::Int32 collisionPlaneCount; // 0x1B8
		::System::Int32 rotationByLifeCount; // 0x1BC
		::System::Single LastVisibleSimTime; // 0x1C0
		::System::Int32 colorOverLifeCount; // 0x1C4
		::System::Int32 _ParticlesGeneration_k__BackingField; // 0x1C8
		::System::Int32 rotationBySpeedCount; // 0x1CC
		::System::Single EmissionAccumulator; // 0x1D0
		::System::Int32 colorBySpeedCount; // 0x1D4
		::GPUParticles::ParticleLayoutId _AllocatedLayout_k__BackingField; // 0x1D8
		::System::Int32 textureSheetSpriteCount; // 0x1DC
		::System::Boolean VisibleForSimAccum; // 0x1E0
		::System::Boolean SimulationSkipped; // 0x1E1
		::System::Boolean LutDataInitialized; // 0x1E2
		::System::Byte _padding0[0x1];
		::System::Int32 PendingEmitCount; // 0x1E4
		::GPUParticles::EmitterParams ParamsCpu; // 0x1E8
		::System::Int32 MaxParticles; // 0x93C
		::System::Int32 SubInheritIntoMask; // 0x940
		::UnityEngine::Matrix4x4 PreviousWorldToLocal; // 0x944
		::System::Int32 emitterTimeInitialSpeedCount; // 0x984
		::System::Int32 SubEventMask; // 0x988

		::System::Void _ctor(::GPUParticles::GPUParticleEmitter* emitter, ::System::Int32 maxParticles)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES__CTOR_OFFSET))(this, emitter, maxParticles);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES__CCTOR_OFFSET))();
		}

		::System::Int32 get_ParticlesGeneration()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_GET_PARTICLESGENERATION_OFFSET))(this);
		}

		::System::Void set_ParticlesGeneration(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_SET_PARTICLESGENERATION_OFFSET))(this, value);
		}

		::System::Int32 get_SubBirthLinkCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_GET_SUBBIRTHLINKCOUNT_OFFSET))(this);
		}

		::System::Int32 get_SubEmitEventCapacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_GET_SUBEMITEVENTCAPACITY_OFFSET))(this);
		}

		::System::Boolean ResizeParticles(::System::Int32 newMaxParticles, ::UnityEngine::GraphicsBuffer*& oldParticles, ::System::Int32& copyCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::GraphicsBuffer*&, ::System::Int32&))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_RESIZEPARTICLES_OFFSET))(this, newMaxParticles, oldParticles, copyCount);
		}

		::GPUParticles::ParticleOptionalField get_AllocatedLayoutFields()
		{
			return ((::GPUParticles::ParticleOptionalField(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_GET_ALLOCATEDLAYOUTFIELDS_OFFSET))(this);
		}

		::System::Void set_AllocatedLayoutFields(::GPUParticles::ParticleOptionalField value)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::ParticleOptionalField))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_SET_ALLOCATEDLAYOUTFIELDS_OFFSET))(this, value);
		}

		::GPUParticles::ParticleLayoutId get_AllocatedLayout()
		{
			return ((::GPUParticles::ParticleLayoutId(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_GET_ALLOCATEDLAYOUT_OFFSET))(this);
		}

		::System::Void set_AllocatedLayout(::GPUParticles::ParticleLayoutId value)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::ParticleLayoutId))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_SET_ALLOCATEDLAYOUT_OFFSET))(this, value);
		}

		::System::Void AllocateParticles(::System::Int32 maxParticles)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ALLOCATEPARTICLES_OFFSET))(this, maxParticles);
		}

		::System::Void ResetEmittedCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_RESETEMITTEDCOUNT_OFFSET))(this);
		}

		::System::Boolean EnsureSubEmitBuffers(::System::Int32 eventCapacity, ::System::Int32 birthLinks, ::System::Int32 linkCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURESUBEMITBUFFERS_OFFSET))(this, eventCapacity, birthLinks, linkCount);
		}

		::System::Void ReleaseSubEmitBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_RELEASESUBEMITBUFFERS_OFFSET))(this);
		}

		::System::Void ResetSubEmitEventCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_RESETSUBEMITEVENTCOUNT_OFFSET))(this);
		}

		::System::Void UploadParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_UPLOADPARAMS_OFFSET))(this);
		}

		::System::Void EnsureColorOverLife(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURECOLOROVERLIFE_OFFSET))(this, count);
		}

		::System::Void EnsureSizeOverLife(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURESIZEOVERLIFE_OFFSET))(this, count);
		}

		::System::Void EnsureSpeedOverLife(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURESPEEDOVERLIFE_OFFSET))(this, count);
		}

		::System::Void EnsureRotationByLife(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREROTATIONBYLIFE_OFFSET))(this, count);
		}

		::System::Void EnsureForceOverLife(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREFORCEOVERLIFE_OFFSET))(this, count);
		}

		::System::Void EnsureNoiseRemapLut(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURENOISEREMAPLUT_OFFSET))(this, count);
		}

		::System::Void EnsureColorBySpeed(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURECOLORBYSPEED_OFFSET))(this, count);
		}

		::System::Void EnsureSizeBySpeed(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURESIZEBYSPEED_OFFSET))(this, count);
		}

		::System::Void EnsureRotationBySpeed(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREROTATIONBYSPEED_OFFSET))(this, count);
		}

		::System::Void EnsureCustomDataLifeLut(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURECUSTOMDATALIFELUT_OFFSET))(this, count);
		}

		::System::Void EnsureTextureSheetFrame(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURETEXTURESHEETFRAME_OFFSET))(this, count);
		}

		::System::Void EnsureTextureSheetSprite(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURETEXTURESHEETSPRITE_OFFSET))(this, count);
		}

		::System::Void EnsureCollisionPlane(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURECOLLISIONPLANE_OFFSET))(this, count);
		}

		::System::Void EnsureEmitterTimeColor(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMECOLOR_OFFSET))(this, count);
		}

		::System::Void EnsureEmitterTimeLifetime(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMELIFETIME_OFFSET))(this, count);
		}

		::System::Void EnsureEmitterTimeSize(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMESIZE_OFFSET))(this, count);
		}

		::System::Void EnsureEmitterTimeRotation(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMEROTATION_OFFSET))(this, count);
		}

		::System::Void EnsureEmitterTimeInitialSpeed(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMEINITIALSPEED_OFFSET))(this, count);
		}

		::System::Void EnsureEmitterTimeGravity(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMEGRAVITY_OFFSET))(this, count);
		}

		::System::Void EnsureEmitterTimeLimitVelocity(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREEMITTERTIMELIMITVELOCITY_OFFSET))(this, count);
		}

		::System::Void EnsureCollisionBox(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURECOLLISIONBOX_OFFSET))(this, count);
		}

		::System::Void EnsureMeshBuffers(::System::Int32 vertexCount, ::System::Int32 indexCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSUREMESHBUFFERS_OFFSET))(this, vertexCount, indexCount);
		}

		static ::System::Void Ensure(::UnityEngine::ComputeBuffer*& buffer, ::System::Int32& currentCount, ::System::Int32 requestedCount, ::System::Int32 stride)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*&, ::System::Int32&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_ENSURE_OFFSET))(buffer, currentCount, requestedCount, stride);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_DISPOSE_OFFSET))(this);
		}

		static ::System::Void Release(::UnityEngine::ComputeBuffer*& buffer)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_RELEASE_OFFSET))(buffer);
		}

		static ::System::Void Release_1(::UnityEngine::GraphicsBuffer*& buffer)
		{
			return ((::System::Void(*)(::UnityEngine::GraphicsBuffer*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_RELEASE_1_OFFSET))(buffer);
		}

		static ::System::Void Release_2(::UnityEngine::Texture2D*& texture)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_EMITTERGPURESOURCES_RELEASE_2_OFFSET))(texture);
		}
	};
}
