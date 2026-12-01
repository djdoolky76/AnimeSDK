#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/CollisionBoxGpu.h"
#include "unitysdk/GPUParticles/SpeedOverLifeMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/GPUParticles/EmitterForceParams.h"
#include "unitysdk/GPUParticles/EmitterLimitVelocityParams.h"
#include "unitysdk/GPUParticles/EmitterPackedInts.h"
#include "unitysdk/GPUParticles/EmitterParams.h"
#include "unitysdk/GPUParticles/EmitterSizeRange.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GpuCustomDataChannelSettings; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_ADDFLOATTOHASH_OFFSET UNITYSDK_OFFSET(0x215E4AB0)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_ADDINTTOHASH_OFFSET UNITYSDK_OFFSET(0x215E4AE0)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_APPLYEMITTERSPAWNSEEDS_OFFSET UNITYSDK_OFFSET(0x215E2640)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_COMPUTECOLLISIONPLANEHASH_OFFSET UNITYSDK_OFFSET(0x215E4040)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_EVALCUSTOMVECTORCOMPONENT_OFFSET UNITYSDK_OFFSET(0x215E3F60)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLCOLLISIONDATA_OFFSET UNITYSDK_OFFSET(0x215E2E30)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLEMITTERFORCEPARAMS_OFFSET UNITYSDK_OFFSET(0x215E2C20)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLEMITTERLIMITVELOCITYPARAMS_OFFSET UNITYSDK_OFFSET(0x215E28D0)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLEMITTERSIZERANGE_OFFSET UNITYSDK_OFFSET(0x215E2840)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLROTATIONOVERLIFEPARAMS_OFFSET UNITYSDK_OFFSET(0x215E21A0)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLSHAREDPACKEDFIELDS_OFFSET UNITYSDK_OFFSET(0x215E1450)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_GETEMITTERNORMALIZEDTIME_OFFSET UNITYSDK_OFFSET(0x215E2330)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_GETEMITTERSHADERTIME_OFFSET UNITYSDK_OFFSET(0x215E22D0)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_GETFIXEDSEEDVALUES_OFFSET UNITYSDK_OFFSET(0x215E24B0)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_ISCURVEMODE_OFFSET UNITYSDK_OFFSET(0x215E3F50)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_NEEDSCOLLISIONUPLOAD_OFFSET UNITYSDK_OFFSET(0x215E3E80)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_PACKPERPARAMMODE_OFFSET UNITYSDK_OFFSET(0x215E2050)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_PACKSIZEOVERLIFEENABLE_OFFSET UNITYSDK_OFFSET(0x215E1DE0)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_PACKSPEEDOVERLIFEENABLE_OFFSET UNITYSDK_OFFSET(0x215E1F20)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_SETNOISEELAPSEDTIME_OFFSET UNITYSDK_OFFSET(0x215E24A0)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER__CCTOR_OFFSET UNITYSDK_OFFSET(0x215E4B10)
#define GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x215E4B00)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleParameterUploader_TypeDefinitionIndex = 18521;

	class GPUParticleParameterUploader : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_s_cachedFixedSeed()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleParameterUploader_TypeDefinitionIndex)->GetStaticField(0x4430);
		}
		static ::UnityEngine::Vector4* StaticGet_s_cachedFixedSeedValues()
		{
			return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleParameterUploader_TypeDefinitionIndex)->GetStaticField(0x4434);
		}
		::Il2CppArray<::UnityEngine::Vector4>* collisionPlaneScratch; // 0x10
		::Il2CppArray<::GPUParticles::CollisionBoxGpu>* collisionBoxScratch; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER__CCTOR_OFFSET))();
		}

		static ::System::Void FillSharedPackedFields(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterPackedInts& pk)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterPackedInts&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLSHAREDPACKEDFIELDS_OFFSET))(emitter, pk);
		}

		static ::System::Void FillRotationOverLifeParams(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterParams& p)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterParams&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLROTATIONOVERLIFEPARAMS_OFFSET))(emitter, p);
		}

		static ::System::Single GetEmitterShaderTime(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_GETEMITTERSHADERTIME_OFFSET))(emitter);
		}

		static ::System::Single GetEmitterNormalizedTime(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Single(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_GETEMITTERNORMALIZEDTIME_OFFSET))(emitter);
		}

		static ::System::Void SetNoiseElapsedTime(::GPUParticles::EmitterParams& p, ::System::Single elapsedTime)
		{
			return ((::System::Void(*)(::GPUParticles::EmitterParams&, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_SETNOISEELAPSEDTIME_OFFSET))(p, elapsedTime);
		}

		static ::UnityEngine::Vector4 GetFixedSeedValues(::System::Int32 fixedRandomSeed)
		{
			return ((::UnityEngine::Vector4(*)(::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_GETFIXEDSEEDVALUES_OFFSET))(fixedRandomSeed);
		}

		static ::System::Void ApplyEmitterSpawnSeeds(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterParams& p)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterParams&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_APPLYEMITTERSPAWNSEEDS_OFFSET))(emitter, p);
		}

		static ::System::Void FillEmitterSizeRange(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterSizeRange& range)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterSizeRange&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLEMITTERSIZERANGE_OFFSET))(emitter, range);
		}

		static ::System::Void FillEmitterLimitVelocityParams(::GPUParticles::GPUParticleEmitter* e, ::GPUParticles::EmitterLimitVelocityParams& dst)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterLimitVelocityParams&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLEMITTERLIMITVELOCITYPARAMS_OFFSET))(e, dst);
		}

		static ::System::Void FillEmitterForceParams(::GPUParticles::GPUParticleEmitter* e, ::GPUParticles::EmitterForceParams& dst)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterForceParams&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLEMITTERFORCEPARAMS_OFFSET))(e, dst);
		}

		::System::Void FillCollisionData(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* resources, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_FILLCOLLISIONDATA_OFFSET))(this, particleEmitters, resources, emitterCount);
		}

		static ::System::Int32 PackSizeOverLifeEnable(::GPUParticles::GPUParticleEmitter* e)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_PACKSIZEOVERLIFEENABLE_OFFSET))(e);
		}

		static ::System::Int32 PackSpeedOverLifeEnable(::GPUParticles::GPUParticleEmitter* e)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_PACKSPEEDOVERLIFEENABLE_OFFSET))(e);
		}

		static ::System::Int32 PackPerParamMode(::GPUParticles::GPUParticleEmitter* e, ::GPUParticles::SpeedOverLifeMode mode)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::SpeedOverLifeMode))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_PACKPERPARAMMODE_OFFSET))(e, mode);
		}

		static ::System::Boolean IsCurveMode(::GPUParticles::SpeedOverLifeMode mode)
		{
			return ((::System::Boolean(*)(::GPUParticles::SpeedOverLifeMode))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_ISCURVEMODE_OFFSET))(mode);
		}

		static ::System::Single EvalCustomVectorComponent(::GPUParticles::GpuCustomDataChannelSettings* s, ::System::Int32 axis, ::System::Single t, ::System::Boolean maxCurve)
		{
			return ((::System::Single(*)(::GPUParticles::GpuCustomDataChannelSettings*, ::System::Int32, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_EVALCUSTOMVECTORCOMPONENT_OFFSET))(s, axis, t, maxCurve);
		}

		static ::System::Boolean NeedsCollisionUpload(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterGpuResources* resources)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_NEEDSCOLLISIONUPLOAD_OFFSET))(emitter, resources);
		}

		static ::System::Void AddFloatToHash(::System::Int32& hash, ::System::Single value)
		{
			return ((::System::Void(*)(::System::Int32&, ::System::Single))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_ADDFLOATTOHASH_OFFSET))(hash, value);
		}

		static ::System::Void AddIntToHash(::System::Int32& hash, ::System::Int32 value)
		{
			return ((::System::Void(*)(::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_ADDINTTOHASH_OFFSET))(hash, value);
		}

		static ::System::Int32 ComputeCollisionPlaneHash(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEPARAMETERUPLOADER_COMPUTECOLLISIONPLANEHASH_OFFSET))(emitter);
		}
	};
}
