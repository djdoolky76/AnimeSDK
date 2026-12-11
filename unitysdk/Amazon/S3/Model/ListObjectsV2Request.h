#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class EncodingType; }
namespace Amazon::S3 { class RequestPayer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD68A7D0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD68A5D0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD68A4C0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD68A3B0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD68A3D0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_FETCHOWNER_OFFSET UNITYSDK_OFFSET(0xD68A2C0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD68A7F0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_OPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD68A3C0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD68A600)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD68A4A0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_STARTAFTER_OFFSET UNITYSDK_OFFSET(0xD68A390)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD68A3E0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD68A4D0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETDELIMITER_OFFSET UNITYSDK_OFFSET(0xD68A620)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETENCODING_OFFSET UNITYSDK_OFFSET(0xD68A3F0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD68A790)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETFETCHOWNER_OFFSET UNITYSDK_OFFSET(0xD68A5E0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETMAXKEYS_OFFSET UNITYSDK_OFFSET(0xD68A500)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETOPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD68A2E0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD68A4B0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD68A510)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETSTARTAFTER_OFFSET UNITYSDK_OFFSET(0xD68A7E0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD68A3A0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD68A7B0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_DELIMITER_OFFSET UNITYSDK_OFFSET(0xD68A380)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD68A610)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD68A5F0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_FETCHOWNER_OFFSET UNITYSDK_OFFSET(0xD68A2D0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_MAXKEYS_OFFSET UNITYSDK_OFFSET(0xD68A4E0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_OPTIONALOBJECTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD68A5C0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD68A7C0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD68A4F0)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_STARTAFTER_OFFSET UNITYSDK_OFFSET(0xD68A800)
#define AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD68A630)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListObjectsV2Request_TypeDefinitionIndex = 52979;

	class ListObjectsV2Request : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* bucketName; // 0x40
		::System::String* startAfter; // 0x48
		::Amazon::S3::RequestPayer* requestPayer; // 0x50
		::System::String* prefix; // 0x58
		::System::String* delimiter; // 0x60
		::System::Collections::Generic::List_1<::System::String*>* _optionalObjectAttributes; // 0x68
		::System::String* expectedBucketOwner; // 0x70
		::System::String* continuationToken; // 0x78
		::Amazon::S3::EncodingType* encoding; // 0x80
		::System::Nullable_1<::System::Int32> maxKeys; // 0x88
		::System::Nullable_1<::System::Boolean> fetchOwner; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean get_FetchOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_FETCHOWNER_OFFSET))(this);
		}

		::System::Void set_FetchOwner(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_FETCHOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetOptionalObjectAttributes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETOPTIONALOBJECTATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_Delimiter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_DELIMITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_StartAfter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_STARTAFTER_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::EncodingType* get_Encoding()
		{
			return ((::Amazon::S3::EncodingType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_ENCODING_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_OptionalObjectAttributes()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_OPTIONALOBJECTATTRIBUTES_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetEncoding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETENCODING_OFFSET))(this);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETPREFIX_OFFSET))(this);
		}

		::System::String* get_Delimiter()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_DELIMITER_OFFSET))(this);
		}

		::System::Boolean IsSetContinuationToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETCONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Void set_MaxKeys(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_MAXKEYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMaxKeys()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETMAXKEYS_OFFSET))(this);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::Void set_OptionalObjectAttributes(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_OPTIONALOBJECTATTRIBUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ContinuationToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_CONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Boolean IsSetFetchOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETFETCHOWNER_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_PREFIX_OFFSET))(this);
		}

		::System::Void set_Encoding(::Amazon::S3::EncodingType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::EncodingType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_ENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDelimiter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETDELIMITER_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ContinuationToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_CONTINUATIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetStartAfter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_ISSETSTARTAFTER_OFFSET))(this);
		}

		::System::Int32 get_MaxKeys()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_GET_MAXKEYS_OFFSET))(this);
		}

		::System::Void set_StartAfter(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTOBJECTSV2REQUEST_SET_STARTAFTER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
