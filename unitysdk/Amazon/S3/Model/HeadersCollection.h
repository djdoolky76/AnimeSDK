#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }

#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CACHECONTROL_OFFSET UNITYSDK_OFFSET(0xD6DE3C0)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTDISPOSITION_OFFSET UNITYSDK_OFFSET(0xD6DDB40)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTENCODING_OFFSET UNITYSDK_OFFSET(0xD6DE560)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xD6DE760)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTMD5_OFFSET UNITYSDK_OFFSET(0xD6DDA40)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD6DE690)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xD69F560)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_EXPIRESUTC_OFFSET UNITYSDK_OFFSET(0xD6DDD50)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD6DDC40)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD693930)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_KEYS_OFFSET UNITYSDK_OFFSET(0xD693880)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_ISSETCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD6DE670)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CACHECONTROL_OFFSET UNITYSDK_OFFSET(0xD6DE4C0)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTDISPOSITION_OFFSET UNITYSDK_OFFSET(0xD6DE340)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTENCODING_OFFSET UNITYSDK_OFFSET(0xD6DE380)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTLENGTH_OFFSET UNITYSDK_OFFSET(0xD6DE500)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTMD5_OFFSET UNITYSDK_OFFSET(0xD6DE8B0)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD6DE660)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_EXPIRESUTC_OFFSET UNITYSDK_OFFSET(0xD6DDF30)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD6DE1D0)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xD6DE010)
#define AMAZON_S3_MODEL_HEADERSCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D3250)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int HeadersCollection_TypeDefinitionIndex = 53269;

	class HeadersCollection : public ::System::Object
	{
	public:
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* _values; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION__CTOR_OFFSET))(this);
		}

		::System::String* get_ContentMD5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTMD5_OFFSET))(this);
		}

		::System::Collections::Generic::ICollection_1<::System::String*>* get_Keys()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_KEYS_OFFSET))(this);
		}

		::System::String* get_ContentDisposition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTDISPOSITION_OFFSET))(this);
		}

		::System::Nullable_1<::System::DateTime> get_Expires()
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_EXPIRES_OFFSET))(this);
		}

		::System::Void set_ExpiresUtc(::System::Nullable_1<::System::DateTime> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_EXPIRESUTC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Expires(::System::Nullable_1<::System::DateTime> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_EXPIRES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentDisposition(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTDISPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentEncoding(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CacheControl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CACHECONTROL_OFFSET))(this);
		}

		::System::String* get_Item(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void set_CacheControl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CACHECONTROL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentLength(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContentEncoding()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTENCODING_OFFSET))(this);
		}

		::System::Void set_ContentType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Item(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_ITEM_OFFSET))(this, E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		::System::Boolean IsSetContentType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_ISSETCONTENTTYPE_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Int64 get_ContentLength()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTLENGTH_OFFSET))(this);
		}

		::System::Nullable_1<::System::DateTime> get_ExpiresUtc()
		{
			return ((::System::Nullable_1<::System::DateTime>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_EXPIRESUTC_OFFSET))(this);
		}

		::System::Void set_ContentMD5(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_SET_CONTENTMD5_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContentType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_HEADERSCOLLECTION_GET_CONTENTTYPE_OFFSET))(this);
		}
	};
}
