#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }

#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21586720)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU_ENSURE_OFFSET UNITYSDK_OFFSET(0x21586400)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU_RESETCOUNT_OFFSET UNITYSDK_OFFSET(0x21589B10)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU__CCTOR_OFFSET UNITYSDK_OFFSET(0x21589B90)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU__CTOR_OFFSET UNITYSDK_OFFSET(0x215863F0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleSubEmitterSystem_SubEmitLinkGpu_TypeDefinitionIndex = 18544;

	class GPUParticleSubEmitterSystem_SubEmitLinkGpu : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_ZeroCounter()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubEmitterSystem_SubEmitLinkGpu_TypeDefinitionIndex)->GetStaticField(0x7EC0);
		}
		::UnityEngine::ComputeBuffer* Events; // 0x10
		::UnityEngine::ComputeBuffer* Count; // 0x18
		::System::Int32 Capacity; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU__CCTOR_OFFSET))();
		}

		::System::Void Ensure(::System::Int32 capacity)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU_ENSURE_OFFSET))(this, capacity);
		}

		::System::Void ResetCount()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU_RESETCOUNT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SUBEMITLINKGPU_DISPOSE_OFFSET))(this);
		}
	};
}
