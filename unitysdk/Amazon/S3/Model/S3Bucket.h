#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_S3BUCKET_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77A460)
#define AMAZON_S3_MODEL_S3BUCKET_GET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD77A470)
#define AMAZON_S3_MODEL_S3BUCKET_GET_CREATIONDATE_OFFSET UNITYSDK_OFFSET(0xD77A450)
#define AMAZON_S3_MODEL_S3BUCKET_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77A4D0)
#define AMAZON_S3_MODEL_S3BUCKET_ISSETBUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD77A430)
#define AMAZON_S3_MODEL_S3BUCKET_ISSETCREATIONDATE_OFFSET UNITYSDK_OFFSET(0xD77A440)
#define AMAZON_S3_MODEL_S3BUCKET_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77A4A0)
#define AMAZON_S3_MODEL_S3BUCKET_SET_BUCKETREGION_OFFSET UNITYSDK_OFFSET(0xD77A480)
#define AMAZON_S3_MODEL_S3BUCKET_SET_CREATIONDATE_OFFSET UNITYSDK_OFFSET(0xD77A4B0)
#define AMAZON_S3_MODEL_S3BUCKET__CTOR_OFFSET UNITYSDK_OFFSET(0xD77A490)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3Bucket_TypeDefinitionIndex = 53638;

	class S3Bucket : public ::System::Object
	{
	public:
		::System::String* bucketName; // 0x10
		::System::String* _bucketRegion; // 0x18
		::System::Nullable_1<::System::DateTime> creationDate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetBucketRegion()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_ISSETBUCKETREGION_OFFSET))(this);
		}

		::System::Boolean IsSetCreationDate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_ISSETCREATIONDATE_OFFSET))(this);
		}

		::System::DateTime get_CreationDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_GET_CREATIONDATE_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::String* get_BucketRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_GET_BUCKETREGION_OFFSET))(this);
		}

		::System::Void set_BucketRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_SET_BUCKETREGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CreationDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_SET_CREATIONDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3BUCKET_ISSETBUCKETNAME_OFFSET))(this);
		}
	};
}
