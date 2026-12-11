#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

#define SYSTEM_GLOBALIZATION_DAYLIGHTTIME_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x141D9DB0)
#define SYSTEM_GLOBALIZATION_DAYLIGHTTIME_GET_END_OFFSET UNITYSDK_OFFSET(0x141D9DC0)
#define SYSTEM_GLOBALIZATION_DAYLIGHTTIME_GET_START_OFFSET UNITYSDK_OFFSET(0x141D9DA0)
#define SYSTEM_GLOBALIZATION_DAYLIGHTTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x141D9DD0)

namespace System::Globalization
{
	inline static constexpr unsigned int DaylightTime_TypeDefinitionIndex = 42105;

	class DaylightTime : public ::System::Object
	{
	public:
		::System::TimeSpan _delta; // 0x10
		::System::DateTime _start; // 0x18
		::System::DateTime _end; // 0x20

		::System::Void _ctor(::System::DateTime BE821AEA28752116, ::System::DateTime E45CE7A56D9DD493, ::System::TimeSpan E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime, ::System::DateTime, ::System::TimeSpan))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DAYLIGHTTIME__CTOR_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, E31D7B77C2E4D63C);
		}

		::System::DateTime get_Start()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DAYLIGHTTIME_GET_START_OFFSET))(this);
		}

		::System::TimeSpan get_Delta()
		{
			return ((::System::TimeSpan(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DAYLIGHTTIME_GET_DELTA_OFFSET))(this);
		}

		::System::DateTime get_End()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_DAYLIGHTTIME_GET_END_OFFSET))(this);
		}
	};
}
