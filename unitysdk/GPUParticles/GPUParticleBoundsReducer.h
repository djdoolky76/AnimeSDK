#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/EmitterRenderResult.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class ComputeBuffer; }

#define GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x215E12F0)
#define GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER_GET_LASTRENDERRESULTS_OFFSET UNITYSDK_OFFSET(0x215E1250)
#define GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER_RELEASEBUFFERS_OFFSET UNITYSDK_OFFSET(0x215E1340)
#define GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER_TRYGETLATENTBOUNDS_OFFSET UNITYSDK_OFFSET(0x215E1260)
#define GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER__CTOR_OFFSET UNITYSDK_OFFSET(0x215E1390)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleBoundsReducer_TypeDefinitionIndex = 18534;

	class GPUParticleBoundsReducer : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* emitterBoundsAtomicBuffer; // 0x10
		::Il2CppArray<::GPUParticles::EmitterRenderResult>* renderResults; // 0x18
		::UnityEngine::ComputeBuffer* renderResultsBuffer; // 0x20
		::System::Int32 resetKernel; // 0x28
		::System::Int32 publishKernel; // 0x2C
		::System::Int32 emitterCount; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER__CTOR_OFFSET))(this);
		}

		::Il2CppArray<::GPUParticles::EmitterRenderResult>* get_LastRenderResults()
		{
			return ((::Il2CppArray<::GPUParticles::EmitterRenderResult>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER_GET_LASTRENDERRESULTS_OFFSET))(this);
		}

		::System::Boolean TryGetLatentBounds(::System::Int32 emitterIndex, ::UnityEngine::Vector3& min, ::UnityEngine::Vector3& max)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER_TRYGETLATENTBOUNDS_OFFSET))(this, emitterIndex, min, max);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER_DISPOSE_OFFSET))(this);
		}

		::System::Void ReleaseBuffers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEBOUNDSREDUCER_RELEASEBUFFERS_OFFSET))(this);
		}
	};
}
