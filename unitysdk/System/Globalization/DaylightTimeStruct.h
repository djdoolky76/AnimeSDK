#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_GLOBALIZATION_DAYLIGHTTIMESTRUCT__CTOR_OFFSET UNITYSDK_OFFSET(0x14284B70)

namespace System::Globalization
{
	inline static constexpr unsigned int DaylightTimeStruct_TypeDefinitionIndex = 42627;

	struct alignas(4) DaylightTimeStruct
	{
		::System::DateTime Start; // 0x10
		::System::DateTime End; // 0x18
		::System::TimeSpan Delta; // 0x20

		::System::Void _ctor(::System::DateTime BE821AEA28752116, ::System::DateTime E45CE7A56D9DD493, ::System::TimeSpan E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime, ::System::DateTime, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DAYLIGHTTIMESTRUCT__CTOR_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, E31D7B77C2E4D63C);
		}
	};
}
