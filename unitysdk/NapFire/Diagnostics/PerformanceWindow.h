#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_ADD_OFFSET UNITYSDK_OFFSET(0x1D72C6F0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_CLEAR_OFFSET UNITYSDK_OFFSET(0x1D72B760)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_GET_AVERAGE_OFFSET UNITYSDK_OFFSET(0x1D72D340)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1D735BA0)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_GET_MAXIMUM_OFFSET UNITYSDK_OFFSET(0x1D735910)
#define NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW__CTOR_OFFSET UNITYSDK_OFFSET(0x1D72E140)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceWindow_TypeDefinitionIndex = 18193;

	class PerformanceWindow : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Double>* values; // 0x10
		::System::Int32 count; // 0x18
		::System::Int32 next; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_GET_COUNT_OFFSET))(this);
		}

		::System::Void Add(::System::Double value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_ADD_OFFSET))(this, value);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_CLEAR_OFFSET))(this);
		}

		::System::Double get_Average()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_GET_AVERAGE_OFFSET))(this);
		}

		::System::Double get_Maximum()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCEWINDOW_GET_MAXIMUM_OFFSET))(this);
		}
	};
}
