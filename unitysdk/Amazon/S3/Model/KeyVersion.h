#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_KEYVERSION_GET_ETAG_OFFSET UNITYSDK_OFFSET(0xD695280)
#define AMAZON_S3_MODEL_KEYVERSION_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD695210)
#define AMAZON_S3_MODEL_KEYVERSION_GET_LASTMODIFIEDTIME_OFFSET UNITYSDK_OFFSET(0xD6951A0)
#define AMAZON_S3_MODEL_KEYVERSION_GET_SIZE_OFFSET UNITYSDK_OFFSET(0xD695250)
#define AMAZON_S3_MODEL_KEYVERSION_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD695220)
#define AMAZON_S3_MODEL_KEYVERSION_ISSETETAG_OFFSET UNITYSDK_OFFSET(0xD6951C0)
#define AMAZON_S3_MODEL_KEYVERSION_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD695290)
#define AMAZON_S3_MODEL_KEYVERSION_ISSETLASTMODIFIEDTIME_OFFSET UNITYSDK_OFFSET(0xD6951E0)
#define AMAZON_S3_MODEL_KEYVERSION_ISSETSIZE_OFFSET UNITYSDK_OFFSET(0xD695170)
#define AMAZON_S3_MODEL_KEYVERSION_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD6951B0)
#define AMAZON_S3_MODEL_KEYVERSION_SET_ETAG_OFFSET UNITYSDK_OFFSET(0xD695200)
#define AMAZON_S3_MODEL_KEYVERSION_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6951F0)
#define AMAZON_S3_MODEL_KEYVERSION_SET_LASTMODIFIEDTIME_OFFSET UNITYSDK_OFFSET(0xD695180)
#define AMAZON_S3_MODEL_KEYVERSION_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xD695230)
#define AMAZON_S3_MODEL_KEYVERSION_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD695270)
#define AMAZON_S3_MODEL_KEYVERSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD695260)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int KeyVersion_TypeDefinitionIndex = 53003;

	class KeyVersion : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::System::String* versionId; // 0x18
		::System::String* eTag; // 0x20
		::System::Nullable_1<::System::Int64> size; // 0x28
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::DateTime> lastModifiedTime; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_ISSETSIZE_OFFSET))(this);
		}

		::System::Void set_LastModifiedTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_SET_LASTMODIFIEDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_LastModifiedTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_GET_LASTMODIFIEDTIME_OFFSET))(this);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_ISSETVERSIONID_OFFSET))(this);
		}

		::System::Boolean IsSetETag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_ISSETETAG_OFFSET))(this);
		}

		::System::Boolean IsSetLastModifiedTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_ISSETLASTMODIFIEDTIME_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ETag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_SET_ETAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_GET_KEY_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_GET_VERSIONID_OFFSET))(this);
		}

		::System::Void set_Size(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_Size()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_GET_SIZE_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ETag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_GET_ETAG_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_KEYVERSION_ISSETKEY_OFFSET))(this);
		}
	};
}
