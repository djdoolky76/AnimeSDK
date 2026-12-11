#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CACHECONTROL_OFFSET UNITYSDK_OFFSET(0xD6C2AF0)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CONTENTDISPOSITION_OFFSET UNITYSDK_OFFSET(0xD6C2B80)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CONTENTENCODING_OFFSET UNITYSDK_OFFSET(0xD6C2B20)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CONTENTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xD6C2B40)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD6C2BA0)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD6C2B30)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CACHECONTROL_OFFSET UNITYSDK_OFFSET(0xD6C2B60)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CONTENTDISPOSITION_OFFSET UNITYSDK_OFFSET(0xD6C2B90)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CONTENTENCODING_OFFSET UNITYSDK_OFFSET(0xD6C2B50)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CONTENTLANGUAGE_OFFSET UNITYSDK_OFFSET(0xD6C2B70)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD6C2AE0)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD6C2B00)
#define AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C2B10)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ResponseHeaderOverrides_TypeDefinitionIndex = 53158;

	class ResponseHeaderOverrides : public ::System::Object
	{
	public:
		// static const ::System::String* RESPONSE_CONTENT_TYPE; // 0x0
		// static const ::System::String* RESPONSE_CONTENT_LANGUAGE; // 0x0
		// static const ::System::String* RESPONSE_EXPIRES; // 0x0
		// static const ::System::String* RESPONSE_CACHE_CONTROL; // 0x0
		// static const ::System::String* RESPONSE_CONTENT_DISPOSITION; // 0x0
		// static const ::System::String* RESPONSE_CONTENT_ENCODING; // 0x0
		::System::String* _contentType; // 0x10
		::System::String* _cacheControl; // 0x18
		::System::String* _expires; // 0x20
		::System::String* _contentDisposition; // 0x28
		::System::String* _contentEncoding; // 0x30
		::System::String* _contentLanguage; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES__CTOR_OFFSET))(this);
		}

		::System::Void set_ContentType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CONTENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CacheControl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CACHECONTROL_OFFSET))(this);
		}

		::System::Void set_Expires(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_EXPIRES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContentEncoding()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CONTENTENCODING_OFFSET))(this);
		}

		::System::String* get_Expires()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_EXPIRES_OFFSET))(this);
		}

		::System::String* get_ContentLanguage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CONTENTLANGUAGE_OFFSET))(this);
		}

		::System::Void set_ContentEncoding(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CONTENTENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CacheControl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CACHECONTROL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentLanguage(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CONTENTLANGUAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContentDisposition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CONTENTDISPOSITION_OFFSET))(this);
		}

		::System::Void set_ContentDisposition(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_SET_CONTENTDISPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContentType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESPONSEHEADEROVERRIDES_GET_CONTENTTYPE_OFFSET))(this);
		}
	};
}
