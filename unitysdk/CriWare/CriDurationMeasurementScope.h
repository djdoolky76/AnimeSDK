#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker_AutoScope.h"

namespace System { class String; }

#define CRIWARE_CRIDURATIONMEASUREMENTSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD93EF40)
#define CRIWARE_CRIDURATIONMEASUREMENTSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8F9480)

namespace CriWare
{
	inline static constexpr unsigned int CriDurationMeasurementScope_TypeDefinitionIndex = 57474;

	struct alignas(4) CriDurationMeasurementScope
	{
		::Unity::Profiling::ProfilerMarker_AutoScope scope; // 0x10

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CRIWARE_CRIDURATIONMEASUREMENTSCOPE__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIWARE_CRIDURATIONMEASUREMENTSCOPE_DISPOSE_OFFSET))(this);
		}
	};
}
