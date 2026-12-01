#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NAPFIRE_DIAGNOSTICS_PERFORMANCETIMINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D734770)

namespace NapFire::Diagnostics
{
	inline static constexpr unsigned int PerformanceTimingInfo_TypeDefinitionIndex = 18192;

	class PerformanceTimingInfo : public ::System::Object
	{
	public:
		::System::String* State; // 0x10
		::System::String* Owner; // 0x18
		::System::String* Name; // 0x20
		::System::Double MaximumMs; // 0x28
		::System::Boolean Gpu; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 Samples; // 0x34
		::System::Double AverageMs; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_DIAGNOSTICS_PERFORMANCETIMINGINFO__CTOR_OFFSET))(this);
		}
	};
}
