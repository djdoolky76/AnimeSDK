#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class S3StorageClass; }

#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_GET_DATEUTC_OFFSET UNITYSDK_OFFSET(0xD79BD70)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_GET_DATE_OFFSET UNITYSDK_OFFSET(0xD79BDE0)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_GET_DAYS_OFFSET UNITYSDK_OFFSET(0xD79BDA0)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_GET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD79BDB0)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_ISSETDATEUTC_OFFSET UNITYSDK_OFFSET(0xD79BD80)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_ISSETDAYS_OFFSET UNITYSDK_OFFSET(0xD79BDF0)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_ISSETSTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD79BCC0)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_SET_DATEUTC_OFFSET UNITYSDK_OFFSET(0xD79BE00)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_SET_DATE_OFFSET UNITYSDK_OFFSET(0xD79BC20)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_SET_DAYS_OFFSET UNITYSDK_OFFSET(0xD79BDD0)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION_SET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD79BD90)
#define AMAZON_S3_MODEL_LIFECYCLETRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xD79BDC0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleTransition_TypeDefinitionIndex = 53726;

	class LifecycleTransition : public ::System::Object
	{
	public:
		::Amazon::S3::S3StorageClass* storageClass; // 0x10
		::System::Nullable_1<::System::DateTime> dateUtc; // 0x18
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::DateTime> date; // 0x28
		::System::Byte _padding1[0x8];
		::System::Nullable_1<::System::Int32> days; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION__CTOR_OFFSET))(this);
		}

		::System::Void set_Date(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_SET_DATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStorageClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_ISSETSTORAGECLASS_OFFSET))(this);
		}

		::System::DateTime get_DateUtc()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_GET_DATEUTC_OFFSET))(this);
		}

		::System::Boolean IsSetDateUtc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_ISSETDATEUTC_OFFSET))(this);
		}

		::System::Void set_StorageClass(::Amazon::S3::S3StorageClass* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3StorageClass*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_SET_STORAGECLASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Days()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_GET_DAYS_OFFSET))(this);
		}

		::Amazon::S3::S3StorageClass* get_StorageClass()
		{
			return ((::Amazon::S3::S3StorageClass*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_GET_STORAGECLASS_OFFSET))(this);
		}

		::System::Void set_Days(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_Date()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_GET_DATE_OFFSET))(this);
		}

		::System::Boolean IsSetDays()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_ISSETDAYS_OFFSET))(this);
		}

		::System::Void set_DateUtc(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLETRANSITION_SET_DATEUTC_OFFSET))(this, E195662459BB85EA);
		}
	};
}
