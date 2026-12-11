#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ValueType.h"

#define SYSTEM_GLOBALIZATION_UMALQURACALENDAR_DATEMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x14144610)

namespace System::Globalization
{
	inline static constexpr unsigned int UmAlQuraCalendar_DateMapping_TypeDefinitionIndex = 41695;

	struct alignas(4) UmAlQuraCalendar_DateMapping
	{
		::System::Int32 HijriMonthsLengthFlags; // 0x10
		::System::Byte _padding0[0x4];
		::System::DateTime GregorianDate; // 0x18

		::System::Void _ctor(::System::Int32 E2EF1BB307627DBC, ::System::Int32 ABE557B755864EFD, ::System::Int32 EEB245DAAABB3A87, ::System::Int32 FF04C89BC307287E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_UMALQURACALENDAR_DATEMAPPING__CTOR_OFFSET))(this, E2EF1BB307627DBC, ABE557B755864EFD, EEB245DAAABB3A87, FF04C89BC307287E);
		}
	};
}
