#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/GPUParticleComputeKernels_Feature.h"
#include "unitysdk/GPUParticles/ParticleLayoutId.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }

#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_BUILDKERNELNAMES_OFFSET UNITYSDK_OFFSET(0x213A6650)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_CHECKSTRIDE_OFFSET UNITYSDK_OFFSET(0x213A72F0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_FILLWITHINVALID_OFFSET UNITYSDK_OFFSET(0x213A54D0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETCLEAR_OFFSET UNITYSDK_OFFSET(0x213A5E00)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETCOPY_OFFSET UNITYSDK_OFFSET(0x213A5E40)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETEMITFROMEVENTS_OFFSET UNITYSDK_OFFSET(0x213A5D00)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETEMIT_OFFSET UNITYSDK_OFFSET(0x213A5C40)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETINIT_OFFSET UNITYSDK_OFFSET(0x213A5DC0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETSPAWNFEATURES_OFFSET UNITYSDK_OFFSET(0x213A4930)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETUPDATEFEATURES_OFFSET UNITYSDK_OFFSET(0x213A4790)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETUPDATE_OFFSET UNITYSDK_OFFSET(0x213A5A00)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_REQUIRE_OFFSET UNITYSDK_OFFSET(0x213A5AC0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_SPAWNNAME_OFFSET UNITYSDK_OFFSET(0x213A56B0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_TOSPAWNINDEX_OFFSET UNITYSDK_OFFSET(0x213A4AC0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_TRYCREATE_OFFSET UNITYSDK_OFFSET(0x213A5EA0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_UPDATENAME_OFFSET UNITYSDK_OFFSET(0x213A55E0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_VERIFYPARTICLESTRIDES_OFFSET UNITYSDK_OFFSET(0x213A71C0)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS__CCTOR_OFFSET UNITYSDK_OFFSET(0x213A7730)
#define GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS__CTOR_OFFSET UNITYSDK_OFFSET(0x213A4AD0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleComputeKernels_TypeDefinitionIndex = 18484;

	class GPUParticleComputeKernels : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_LayoutNames()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleComputeKernels_TypeDefinitionIndex)->GetStaticField(0x7E90);
		}
		::Il2CppArray<::System::Int32>* reduce; // 0x10
		::System::Object* emit; // 0x18
		::UnityEngine::ComputeShader* Shader; // 0x20
		::System::Object* emitFromEvents; // 0x28
		::System::Object* update; // 0x30
		::Il2CppArray<::System::Int32>* init; // 0x38
		::Il2CppArray<::System::Int32>* clear; // 0x40
		::System::Object* copy; // 0x48
		::System::Int32 PublishEmitterBounds; // 0x50
		::System::Int32 BuildSubEmitEvents; // 0x54
		::System::Int32 ResetEmitterRenderResults; // 0x58

		::System::Void _ctor(::UnityEngine::ComputeShader* shader)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS__CTOR_OFFSET))(this, shader);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS__CCTOR_OFFSET))();
		}

		static ::GPUParticles::GPUParticleComputeKernels_Feature GetUpdateFeatures(::GPUParticles::EmitterGpuResources* resources)
		{
			return ((::GPUParticles::GPUParticleComputeKernels_Feature(*)(::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETUPDATEFEATURES_OFFSET))(resources);
		}

		static ::GPUParticles::GPUParticleComputeKernels_Feature GetSpawnFeatures(::GPUParticles::EmitterGpuResources* resources)
		{
			return ((::GPUParticles::GPUParticleComputeKernels_Feature(*)(::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETSPAWNFEATURES_OFFSET))(resources);
		}

		static ::System::Int32 ToSpawnIndex(::GPUParticles::GPUParticleComputeKernels_Feature features)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleComputeKernels_Feature))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_TOSPAWNINDEX_OFFSET))(features);
		}

		::System::Int32 GetUpdate(::GPUParticles::ParticleLayoutId layout, ::GPUParticles::GPUParticleComputeKernels_Feature features)
		{
			return ((::System::Int32(*)(::PVOID, ::GPUParticles::ParticleLayoutId, ::GPUParticles::GPUParticleComputeKernels_Feature))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETUPDATE_OFFSET))(this, layout, features);
		}

		::System::Int32 GetEmit(::GPUParticles::ParticleLayoutId layout, ::GPUParticles::GPUParticleComputeKernels_Feature features)
		{
			return ((::System::Int32(*)(::PVOID, ::GPUParticles::ParticleLayoutId, ::GPUParticles::GPUParticleComputeKernels_Feature))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETEMIT_OFFSET))(this, layout, features);
		}

		::System::Int32 GetEmitFromEvents(::GPUParticles::ParticleLayoutId layout, ::GPUParticles::GPUParticleComputeKernels_Feature features)
		{
			return ((::System::Int32(*)(::PVOID, ::GPUParticles::ParticleLayoutId, ::GPUParticles::GPUParticleComputeKernels_Feature))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETEMITFROMEVENTS_OFFSET))(this, layout, features);
		}

		::System::Int32 GetInit(::GPUParticles::ParticleLayoutId layout)
		{
			return ((::System::Int32(*)(::PVOID, ::GPUParticles::ParticleLayoutId))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETINIT_OFFSET))(this, layout);
		}

		::System::Int32 GetClear(::GPUParticles::ParticleLayoutId layout)
		{
			return ((::System::Int32(*)(::PVOID, ::GPUParticles::ParticleLayoutId))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETCLEAR_OFFSET))(this, layout);
		}

		::System::Int32 GetCopy(::GPUParticles::ParticleLayoutId oldLayout, ::GPUParticles::ParticleLayoutId newLayout)
		{
			return ((::System::Int32(*)(::PVOID, ::GPUParticles::ParticleLayoutId, ::GPUParticles::ParticleLayoutId))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_GETCOPY_OFFSET))(this, oldLayout, newLayout);
		}

		static ::GPUParticles::GPUParticleComputeKernels* TryCreate(::UnityEngine::ComputeShader* shader)
		{
			return ((::GPUParticles::GPUParticleComputeKernels*(*)(::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_TRYCREATE_OFFSET))(shader);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* BuildKernelNames()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_BUILDKERNELNAMES_OFFSET))();
		}

		static ::System::String* UpdateName(::System::Int32 layout, ::System::Int32 mask)
		{
			return ((::System::String*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_UPDATENAME_OFFSET))(layout, mask);
		}

		static ::System::String* SpawnName(::System::String* prefix, ::System::Int32 layout, ::System::Int32 mask)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_SPAWNNAME_OFFSET))(prefix, layout, mask);
		}

		static ::System::Void FillWithInvalid(::System::Object* table)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_FILLWITHINVALID_OFFSET))(table);
		}

		static ::System::Int32 Require(::System::Int32 kernel, ::System::String* family, ::GPUParticles::ParticleLayoutId layout, ::System::Int32 mask)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::String*, ::GPUParticles::ParticleLayoutId, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_REQUIRE_OFFSET))(kernel, family, layout, mask);
		}

		static ::System::Boolean VerifyParticleStrides()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_VERIFYPARTICLESTRIDES_OFFSET))();
		}

		static ::System::Boolean CheckStride(::System::Type* type, ::System::Int32 expected)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLECOMPUTEKERNELS_CHECKSTRIDE_OFFSET))(type, expected);
		}
	};
}
