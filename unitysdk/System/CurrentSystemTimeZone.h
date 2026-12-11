#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/TimeZone.h"
#include "unitysdk/System/DateTime.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Globalization { class DaylightTime; }

#define SYSTEM_CURRENTSYSTEMTIMEZONE_CREATEDAYLIGHTCHANGES_OFFSET UNITYSDK_OFFSET(0x142A4770)
#define SYSTEM_CURRENTSYSTEMTIMEZONE_GETCACHEDDAYLIGHTCHANGES_OFFSET UNITYSDK_OFFSET(0x142A4580)
#define SYSTEM_CURRENTSYSTEMTIMEZONE_GETDAYLIGHTCHANGES_OFFSET UNITYSDK_OFFSET(0x142A44C0)
#define SYSTEM_CURRENTSYSTEMTIMEZONE_GETUTCOFFSETFROMUNIVERSALTIME_OFFSET UNITYSDK_OFFSET(0x142A4A60)
#define SYSTEM_CURRENTSYSTEMTIMEZONE_TOLOCALTIME_OFFSET UNITYSDK_OFFSET(0x142A4D50)
#define SYSTEM_CURRENTSYSTEMTIMEZONE__CTOR_OFFSET UNITYSDK_OFFSET(0x142A49A0)

namespace System
{
	inline static constexpr unsigned int CurrentSystemTimeZone_TypeDefinitionIndex = 42664;

	class CurrentSystemTimeZone : public ::System::TimeZone
	{
	public:
		::System::Collections::Hashtable* m_CachedDaylightChanges; // 0x10
		::System::String* m_daylightName; // 0x18
		::System::String* m_standardName; // 0x20
		::System::Int64 m_ticksOffset; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CURRENTSYSTEMTIMEZONE__CTOR_OFFSET))(this);
		}

		::System::Globalization::DaylightTime* GetDaylightChanges(::System::Int32 A8279C9407222B8F)
		{
			return ((::System::Globalization::DaylightTime*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_CURRENTSYSTEMTIMEZONE_GETDAYLIGHTCHANGES_OFFSET))(this, A8279C9407222B8F);
		}

		::System::Globalization::DaylightTime* GetCachedDaylightChanges(::System::Int32 A8279C9407222B8F)
		{
			return ((::System::Globalization::DaylightTime*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_CURRENTSYSTEMTIMEZONE_GETCACHEDDAYLIGHTCHANGES_OFFSET))(this, A8279C9407222B8F);
		}

		static ::System::Globalization::DaylightTime* CreateDaylightChanges(::System::Int32 A8279C9407222B8F)
		{
			return ((::System::Globalization::DaylightTime*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_CURRENTSYSTEMTIMEZONE_CREATEDAYLIGHTCHANGES_OFFSET))(A8279C9407222B8F);
		}

		::System::Int64 GetUtcOffsetFromUniversalTime(::System::DateTime E593720934ACDA9A, ::System::Boolean& A31E13061B0595B5)
		{
			return ((::System::Int64(*)(::PVOID, ::System::DateTime, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_CURRENTSYSTEMTIMEZONE_GETUTCOFFSETFROMUNIVERSALTIME_OFFSET))(this, E593720934ACDA9A, A31E13061B0595B5);
		}

		::System::DateTime ToLocalTime(::System::DateTime E593720934ACDA9A)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + SYSTEM_CURRENTSYSTEMTIMEZONE_TOLOCALTIME_OFFSET))(this, E593720934ACDA9A);
		}
	};
}
