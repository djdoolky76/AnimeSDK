#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class EncodingType; }
namespace Amazon::S3 { class RequestPayer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E7050)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD6E7040)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD6E70E0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E72B0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_KEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E7090)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6E6F40)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_OPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD6E7110)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6E7030)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6E6F20)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_VERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E7060)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E72A0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETDELIMITER_OFFSET UNITYSDK_OFFSET(0xD6E71D0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETENCODING_OFFSET UNITYSDK_OFFSET(0xD6E6F70)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E70C0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETKEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E7080)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETMAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6E6F10)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETOPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD6E71E0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD6E70F0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6E7120)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETVERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E7100)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E70B0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD6E7070)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD6E6F50)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E70A0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_KEYMARKER_OFFSET UNITYSDK_OFFSET(0xD6E7290)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6E6DA0)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_OPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD6E6F60)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6E7280)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6E7020)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_VERSIONIDMARKER_OFFSET UNITYSDK_OFFSET(0xD6E6F30)
#define AMAZON_S3_MODEL_LISTVERSIONSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E6DB0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListVersionsRequest_TypeDefinitionIndex = 53299;

	class ListVersionsRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* keyMarker; // 0x40
		::System::String* delimiter; // 0x48
		::System::String* expectedBucketOwner; // 0x50
		::Amazon::S3::RequestPayer* _requestPayer; // 0x58
		::Amazon::S3::EncodingType* encoding; // 0x60
		::System::Collections::Generic::List_1<::System::String*>* _optionalObjectAttributes; // 0x68
		::System::String* bucketName; // 0x70
		::System::String* prefix; // 0x78
		::System::String* versionIdMarker; // 0x80
		::System::Nullable_1<::System::Int32> maxKeys; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_MaxKeys(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_MAXKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMaxKeys()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETMAXKEYS_OFFSET))(this);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}

		::System::Void set_VersionIdMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_VERSIONIDMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_MaxKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_MAXKEYS_OFFSET))(this);
		}

		::System::Void set_Encoding(::Amazon::S3::EncodingType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::EncodingType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_ENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OptionalObjectAttributes(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_OPTIONALOBJECTATTRIBUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetEncoding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETENCODING_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_PREFIX_OFFSET))(this);
		}

		::System::String* get_Delimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_DELIMITER_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::String* get_VersionIdMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_VERSIONIDMARKER_OFFSET))(this);
		}

		::System::Void set_Delimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_DELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetKeyMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETKEYMARKER_OFFSET))(this);
		}

		::System::String* get_KeyMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_KEYMARKER_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::Amazon::S3::EncodingType* get_Encoding()
		{
			return ((::Amazon::S3::EncodingType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_ENCODING_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETPREFIX_OFFSET))(this);
		}

		::System::Boolean IsSetVersionIdMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETVERSIONIDMARKER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_OptionalObjectAttributes()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_OPTIONALOBJECTATTRIBUTES_OFFSET))(this);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::Boolean IsSetDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETDELIMITER_OFFSET))(this);
		}

		::System::Boolean IsSetOptionalObjectAttributes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETOPTIONALOBJECTATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_KeyMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_SET_KEYMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTVERSIONSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}
