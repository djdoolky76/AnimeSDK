#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/NapFire/Diagnostics/PerformanceTracker_CpuScope.h"
#include "unitysdk/NapFire/Diagnostics/PerformanceTracker_GpuScope.h"

namespace NapFire::Diagnostics { class NapFireGpuSampler; }
namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Diagnostics { class PerformanceSnapshot; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_COLLECT_OFFSET UNITYSDK_OFFSET(0x1D72D430)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D7359A0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x1D734790)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x1D734780)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1D7347A0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GPUSAMPLER_OFFSET UNITYSDK_OFFSET(0x1D734970)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_INVALIDATE_OFFSET UNITYSDK_OFFSET(0x1D72B740)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_MEASURECPU_OFFSET UNITYSDK_OFFSET(0x1D7347B0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_MEASUREGPU_OFFSET UNITYSDK_OFFSET(0x1D734910)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_POLLGPU_OFFSET UNITYSDK_OFFSET(0x1D72C770)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_RECORDCPU_OFFSET UNITYSDK_OFFSET(0x1D734FB0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_SETRECORDING_OFFSET UNITYSDK_OFFSET(0x1D72BF70)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_TRACKTRANSIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D735400)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1D72B850)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceTracker_TypeDefinitionIndex = 18194;

	class PerformanceTracker : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::String*>, ::System::Object*>* transient; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* cpu; // 0x18
		::System::String* _Name_k__BackingField; // 0x20
		::System::Action_1<::NapFire::Diagnostics::PerformanceResources*>* collect; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* gpu; // 0x30
		::System::String* _Group_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::String*>>* expired; // 0x40
		::System::Boolean disposed; // 0x48

		::System::Void _ctor(::System::String* group, ::System::String* name, ::System::Action_1<::NapFire::Diagnostics::PerformanceResources*>* collect)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::NapFire::Diagnostics::PerformanceResources*>*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER__CTOR_OFFSET))(this, group, name, collect);
		}

		::System::Boolean get_IsDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GET_ISDISPOSED_OFFSET))(this);
		}

		::System::Void Invalidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_INVALIDATE_OFFSET))(this);
		}

		::System::String* get_Group()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GET_GROUP_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GET_NAME_OFFSET))(this);
		}

		::NapFire::Diagnostics::PerformanceTracker_CpuScope MeasureCpu(::System::String* stage)
		{
			return ((::NapFire::Diagnostics::PerformanceTracker_CpuScope(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_MEASURECPU_OFFSET))(this, stage);
		}

		::NapFire::Diagnostics::PerformanceTracker_GpuScope MeasureGpu(::UnityEngine::Rendering::CommandBuffer* commands, ::System::String* stage)
		{
			return ((::NapFire::Diagnostics::PerformanceTracker_GpuScope(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_MEASUREGPU_OFFSET))(this, commands, stage);
		}

		::NapFire::Diagnostics::NapFireGpuSampler* GpuSampler(::System::String* stage)
		{
			return ((::NapFire::Diagnostics::NapFireGpuSampler*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_GPUSAMPLER_OFFSET))(this, stage);
		}

		::System::Void RecordCpu(::System::String* stage, ::System::Double milliseconds)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Double))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_RECORDCPU_OFFSET))(this, stage, milliseconds);
		}

		::System::Void TrackTransientTexture(::UnityEngine::Camera* camera, ::System::String* slot, ::System::Int32 width, ::System::Int32 height, ::UnityEngine::Experimental::Rendering::GraphicsFormat format)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::System::String*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_TRACKTRANSIENTTEXTURE_OFFSET))(this, camera, slot, width, height, format);
		}

		::System::Void PollGpu()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_POLLGPU_OFFSET))(this);
		}

		::System::Void Collect(::NapFire::Diagnostics::PerformanceSnapshot* snapshot)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceSnapshot*))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_COLLECT_OFFSET))(this, snapshot);
		}

		::System::Void SetRecording(::System::Boolean enabled)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_SETRECORDING_OFFSET))(this, enabled);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETRACKER_DISPOSE_OFFSET))(this);
		}
	};
}
