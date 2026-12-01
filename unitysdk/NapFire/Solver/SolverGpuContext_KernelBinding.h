#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"

namespace NapFire::Diagnostics { class NapFireGpuSampler; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }

#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_KERNELBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0x1D77A7D0)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverGpuContext_KernelBinding_TypeDefinitionIndex = 18168;

	class SolverGpuContext_KernelBinding : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* EmitterOptimizationBuffer; // 0x10
		::NapFire::Diagnostics::NapFireGpuSampler* CaptureSampler; // 0x18
		::UnityEngine::ComputeShader* Shader; // 0x20
		::Il2CppArray<::UnityEngine::ComputeBuffer*>* BoundBuffers; // 0x28
		::Il2CppArray<::System::Int32>* BufferIds; // 0x30
		::Il2CppArray<::System::Int32>* TextureIds; // 0x38
		::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>* TextureTargets; // 0x40
		::System::Int32 ParticleEmissionNodes; // 0x48
		::System::Int32 BindVersion; // 0x4C
		::System::Int32 Kernel; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_KERNELBINDING__CTOR_OFFSET))(this);
		}
	};
}
