#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Diagnostics { class PerformanceTimingInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCESNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D72D250)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceSnapshot_TypeDefinitionIndex = 18186;

	class PerformanceSnapshot : public ::System::Object
	{
	public:
		::System::String* Group; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* Errors; // 0x18
		::NapFire::Diagnostics::PerformanceResources* Resources; // 0x20
		::System::Collections::Generic::List_1<::NapFire::Diagnostics::PerformanceTimingInfo*>* Timings; // 0x28
		::System::Double FrameGpuMs; // 0x30
		::System::Double FrameCpuMs; // 0x38
		::System::Double RefreshCpuMs; // 0x40
		::System::Int64 GraphicsDriverBytes; // 0x48
		::System::Boolean FrameTimingEnabled; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 SourceCount; // 0x54
		::System::Double Fps; // 0x58
		::System::Int64 UnityAllocatedBytes; // 0x60
		::System::Int64 ManagedHeapUsedBytes; // 0x68
		::System::Int64 UnityReservedBytes; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCESNAPSHOT__CTOR_OFFSET))(this);
		}
	};
}
