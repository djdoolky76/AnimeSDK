#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTimeKind.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class TimeZoneInfo; }
namespace System { class TimeZoneInfo_OffsetAndRule; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }

#define SYSTEM_TIMEZONEINFO_CACHEDDATA_CREATELOCAL_OFFSET UNITYSDK_OFFSET(0x14287210)
#define SYSTEM_TIMEZONEINFO_CACHEDDATA_GETCORRESPONDINGKIND_OFFSET UNITYSDK_OFFSET(0x1427AC30)
#define SYSTEM_TIMEZONEINFO_CACHEDDATA_GETCURRENTONEYEARLOCAL_OFFSET UNITYSDK_OFFSET(0x142870B0)
#define SYSTEM_TIMEZONEINFO_CACHEDDATA_GETONEYEARLOCALFROMUTC_OFFSET UNITYSDK_OFFSET(0x142816F0)
#define SYSTEM_TIMEZONEINFO_CACHEDDATA_GET_LOCAL_OFFSET UNITYSDK_OFFSET(0x1427AC60)
#define SYSTEM_TIMEZONEINFO_CACHEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14286710)

namespace System
{
	inline static constexpr unsigned int TimeZoneInfo_CachedData_TypeDefinitionIndex = 42574;

	class TimeZoneInfo_CachedData : public ::System::Object
	{
	public:
		::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::TimeZoneInfo*>* _readOnlySystemTimeZones; // 0x10
		::System::TimeZoneInfo* _localTimeZone; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::TimeZoneInfo*>* _systemTimeZones; // 0x20
		::System::TimeZoneInfo_OffsetAndRule* _oneYearLocalFromUtc; // 0x28
		::System::Boolean _allSystemTimeZonesRead; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CACHEDDATA__CTOR_OFFSET))(this);
		}

		static ::System::TimeZoneInfo* GetCurrentOneYearLocal()
		{
			return ((::System::TimeZoneInfo*(*)())((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CACHEDDATA_GETCURRENTONEYEARLOCAL_OFFSET))();
		}

		::System::TimeZoneInfo_OffsetAndRule* GetOneYearLocalFromUtc(::System::Int32 A8279C9407222B8F)
		{
			return ((::System::TimeZoneInfo_OffsetAndRule*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CACHEDDATA_GETONEYEARLOCALFROMUTC_OFFSET))(this, A8279C9407222B8F);
		}

		::System::TimeZoneInfo* CreateLocal()
		{
			return ((::System::TimeZoneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CACHEDDATA_CREATELOCAL_OFFSET))(this);
		}

		::System::TimeZoneInfo* get_Local()
		{
			return ((::System::TimeZoneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CACHEDDATA_GET_LOCAL_OFFSET))(this);
		}

		::System::DateTimeKind GetCorrespondingKind(::System::TimeZoneInfo* F43E5AC00A52C85D)
		{
			return ((::System::DateTimeKind(*)(::PVOID, ::System::TimeZoneInfo*))((::PBYTE)hIl2Cpp + SYSTEM_TIMEZONEINFO_CACHEDDATA_GETCORRESPONDINGKIND_OFFSET))(this, F43E5AC00A52C85D);
		}
	};
}
