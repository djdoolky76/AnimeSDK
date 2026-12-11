#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class TimeZoneInfo_AdjustmentRule; }

#define SYSTEM_TIMEZONEINFO_OFFSETANDRULE__CTOR_OFFSET UNITYSDK_OFFSET(0x14287200)

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo_OffsetAndRule_TypeDefinitionIndex = 42575;

	class TimeZoneInfo_OffsetAndRule : public ::System::Object
	{
	public:
		::System::TimeZoneInfo_AdjustmentRule* Rule; // 0x10
		::System::TimeSpan Offset; // 0x18
		::System::Int32 Year; // 0x20

		::System::Void _ctor(::System::Int32 A8279C9407222B8F, ::System::TimeSpan A9B543FB0CE9D405, ::System::TimeZoneInfo_AdjustmentRule* A33D9A02F5857D77)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::TimeSpan, ::System::TimeZoneInfo_AdjustmentRule*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_OFFSETANDRULE__CTOR_OFFSET))(this, A8279C9407222B8F, A9B543FB0CE9D405, A33D9A02F5857D77);
		}
	};
}
