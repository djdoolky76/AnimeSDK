#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ObjectLockRetentionMode; }

#define AMAZON_S3_MODEL_DEFAULTRETENTION_GET_DAYS_OFFSET UNITYSDK_OFFSET(0xD6CBBC0)
#define AMAZON_S3_MODEL_DEFAULTRETENTION_GET_MODE_OFFSET UNITYSDK_OFFSET(0xD6CBC10)
#define AMAZON_S3_MODEL_DEFAULTRETENTION_GET_YEARS_OFFSET UNITYSDK_OFFSET(0xD6CBC30)
#define AMAZON_S3_MODEL_DEFAULTRETENTION_ISSETDAYS_OFFSET UNITYSDK_OFFSET(0xD6CBBD0)
#define AMAZON_S3_MODEL_DEFAULTRETENTION_ISSETMODE_OFFSET UNITYSDK_OFFSET(0xD6CBC40)
#define AMAZON_S3_MODEL_DEFAULTRETENTION_ISSETYEARS_OFFSET UNITYSDK_OFFSET(0xD6CBC20)
#define AMAZON_S3_MODEL_DEFAULTRETENTION_SET_DAYS_OFFSET UNITYSDK_OFFSET(0xD6CBBF0)
#define AMAZON_S3_MODEL_DEFAULTRETENTION_SET_MODE_OFFSET UNITYSDK_OFFSET(0xD6CBC00)
#define AMAZON_S3_MODEL_DEFAULTRETENTION_SET_YEARS_OFFSET UNITYSDK_OFFSET(0xD6CBBB0)
#define AMAZON_S3_MODEL_DEFAULTRETENTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CBBE0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DefaultRetention_TypeDefinitionIndex = 53204;

	class DefaultRetention : public ::System::Object
	{
	public:
		::Amazon::S3::ObjectLockRetentionMode* _mode; // 0x10
		::System::Nullable_1<::System::Int32> _days; // 0x18
		::System::Nullable_1<::System::Int32> _years; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION__CTOR_OFFSET))(this);
		}

		::System::Void set_Years(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_SET_YEARS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Days()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_GET_DAYS_OFFSET))(this);
		}

		::System::Boolean IsSetDays()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_ISSETDAYS_OFFSET))(this);
		}

		::System::Void set_Days(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Mode(::Amazon::S3::ObjectLockRetentionMode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ObjectLockRetentionMode*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ObjectLockRetentionMode* get_Mode()
		{
			return ((::Amazon::S3::ObjectLockRetentionMode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_GET_MODE_OFFSET))(this);
		}

		::System::Boolean IsSetYears()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_ISSETYEARS_OFFSET))(this);
		}

		::System::Int32 get_Years()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_GET_YEARS_OFFSET))(this);
		}

		::System::Boolean IsSetMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DEFAULTRETENTION_ISSETMODE_OFFSET))(this);
		}
	};
}
