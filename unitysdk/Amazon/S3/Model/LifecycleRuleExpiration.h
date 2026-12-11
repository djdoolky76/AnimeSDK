#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_GET_DATEUTC_OFFSET UNITYSDK_OFFSET(0xD6CA2A0)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_GET_DATE_OFFSET UNITYSDK_OFFSET(0xD6CA1A0)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_GET_DAYS_OFFSET UNITYSDK_OFFSET(0xD6CA1C0)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_GET_EXPIREDOBJECTDELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD6CA280)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_ISSETDATEUTC_OFFSET UNITYSDK_OFFSET(0xD6CA290)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_ISSETDAYS_OFFSET UNITYSDK_OFFSET(0xD6CA1B0)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_ISSETEXPIREDOBJECTDELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD6CA1D0)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_SET_DATEUTC_OFFSET UNITYSDK_OFFSET(0xD697C10)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_SET_DATE_OFFSET UNITYSDK_OFFSET(0xD6CA1E0)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_SET_DAYS_OFFSET UNITYSDK_OFFSET(0xD697C40)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_SET_EXPIREDOBJECTDELETEMARKER_OFFSET UNITYSDK_OFFSET(0xD697C50)
#define AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD697C00)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleRuleExpiration_TypeDefinitionIndex = 53201;

	class LifecycleRuleExpiration : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::Boolean> expiredObjectDeleteMarker; // 0x10
		::System::Nullable_1<::System::DateTime> date; // 0x18
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Int32> days; // 0x28
		::System::Nullable_1<::System::DateTime> dateUtc; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION__CTOR_OFFSET))(this);
		}

		::System::DateTime get_Date()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_GET_DATE_OFFSET))(this);
		}

		::System::Boolean IsSetDays()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_ISSETDAYS_OFFSET))(this);
		}

		::System::Int32 get_Days()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_GET_DAYS_OFFSET))(this);
		}

		::System::Boolean IsSetExpiredObjectDeleteMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_ISSETEXPIREDOBJECTDELETEMARKER_OFFSET))(this);
		}

		::System::Void set_ExpiredObjectDeleteMarker(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_SET_EXPIREDOBJECTDELETEMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Date(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_SET_DATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DateUtc(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_SET_DATEUTC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Days(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_ExpiredObjectDeleteMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_GET_EXPIREDOBJECTDELETEMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetDateUtc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_ISSETDATEUTC_OFFSET))(this);
		}

		::System::DateTime get_DateUtc()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEEXPIRATION_GET_DATEUTC_OFFSET))(this);
		}
	};
}
