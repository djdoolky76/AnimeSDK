#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class EncodingType; }
namespace Amazon::S3 { class RequestPayer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AF390)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD6AF4F0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD6AF2E0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6AF1F0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_MARKER_OFFSET UNITYSDK_OFFSET(0xD6AF4D0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6AF490)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_OPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD6AF200)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6AF500)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6AF220)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AF540)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETDELIMITER_OFFSET UNITYSDK_OFFSET(0xD6AF510)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETENCODING_OFFSET UNITYSDK_OFFSET(0xD6AF230)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6AF520)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETMARKER_OFFSET UNITYSDK_OFFSET(0xD6AF4C0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETMAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6AF1D0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETOPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD6AF2F0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD6AF4A0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6AF3A0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AF4E0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD6AF1C0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD6AF1E0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6AF480)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_MARKER_OFFSET UNITYSDK_OFFSET(0xD6AF450)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD6AF210)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_OPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD6AF4B0)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD6AF460)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6AF470)
#define AMAZON_S3_MODEL_LISTOBJECTSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AF550)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListObjectsRequest_TypeDefinitionIndex = 53067;

	class ListObjectsRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::System::Collections::Generic::List_1<::System::String*>* _optionalObjectAttributes; // 0x48
		::System::String* prefix; // 0x50
		::Amazon::S3::RequestPayer* requestPayer; // 0x58
		::System::String* bucketName; // 0x60
		::Amazon::S3::EncodingType* encoding; // 0x68
		::System::String* marker; // 0x70
		::System::String* delimiter; // 0x78
		::System::Nullable_1<::System::Int32> maxKeys; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_Delimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_DELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMaxKeys()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETMAXKEYS_OFFSET))(this);
		}

		::System::Void set_Encoding(::Amazon::S3::EncodingType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::EncodingType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_ENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_OptionalObjectAttributes()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_OPTIONALOBJECTATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_MaxKeys(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_MAXKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}

		::System::Boolean IsSetEncoding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETENCODING_OFFSET))(this);
		}

		::Amazon::S3::EncodingType* get_Encoding()
		{
			return ((::Amazon::S3::EncodingType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_ENCODING_OFFSET))(this);
		}

		::System::Boolean IsSetOptionalObjectAttributes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETOPTIONALOBJECTATTRIBUTES_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::Void set_Marker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_MARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_MaxKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_MAXKEYS_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETPREFIX_OFFSET))(this);
		}

		::System::Void set_OptionalObjectAttributes(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_OPTIONALOBJECTATTRIBUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETMARKER_OFFSET))(this);
		}

		::System::String* get_Marker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_MARKER_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Delimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_DELIMITER_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_GET_PREFIX_OFFSET))(this);
		}

		::System::Boolean IsSetDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETDELIMITER_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}
	};
}
