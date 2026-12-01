#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/ParticleSourcePoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/NapFire/Solver/GpuSimulationParameters.h"

namespace NapFire { class NapFireVolume; }
namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Solver { class SolverResources; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_COLLECTPERFORMANCERESOURCES_OFFSET UNITYSDK_OFFSET(0x1D74F8F0)
#define NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D74F940)
#define NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_ENSURE_OFFSET UNITYSDK_OFFSET(0x1D74F1C0)
#define NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1D74CD90)
#define NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_PREPARE_OFFSET UNITYSDK_OFFSET(0x1D74CDB0)
#define NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_RECORD_OFFSET UNITYSDK_OFFSET(0x1D74F280)
#define NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D74FA00)

namespace NapFire
{
	inline static constexpr unsigned int NapFireParticleSourceRasterizer_TypeDefinitionIndex = 18136;

	class NapFireParticleSourceRasterizer : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* shader; // 0x10
		::Il2CppArray<::System::Int32>* tileSizeComponents; // 0x18
		::UnityEngine::ComputeBuffer* rangeBuffer; // 0x20
		::System::Collections::Generic::List_1<::NapFire::ParticleSourcePoint>* points; // 0x28
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Int32>*>* bins; // 0x30
		::Il2CppArray<::UnityEngine::Vector2Int>* ranges; // 0x38
		::UnityEngine::ComputeBuffer* indexBuffer; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* flattened; // 0x48
		::UnityEngine::ComputeBuffer* pointBuffer; // 0x50
		::UnityEngine::Vector3Int tiles; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_GET_COUNT_OFFSET))(this);
		}

		::System::Void Prepare(::NapFire::NapFireVolume* owner, ::NapFire::Solver::GpuSimulationParameters p)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireVolume*, ::NapFire::Solver::GpuSimulationParameters))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_PREPARE_OFFSET))(this, owner, p);
		}

		static ::System::Void Ensure(::UnityEngine::ComputeBuffer*& buffer, ::System::Int32 count, ::System::Int32 stride)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_ENSURE_OFFSET))(buffer, count, stride);
		}

		::System::Void Record(::UnityEngine::Rendering::CommandBuffer* commands, ::NapFire::Solver::SolverResources* resources, ::NapFire::Solver::GpuSimulationParameters p, ::System::Single phaseSeconds)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverResources*, ::NapFire::Solver::GpuSimulationParameters, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_RECORD_OFFSET))(this, commands, resources, p, phaseSeconds);
		}

		::System::Void CollectPerformanceResources(::NapFire::Diagnostics::PerformanceResources* output)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceResources*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_COLLECTPERFORMANCERESOURCES_OFFSET))(this, output);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREPARTICLESOURCERASTERIZER_DISPOSE_OFFSET))(this);
		}
	};
}
