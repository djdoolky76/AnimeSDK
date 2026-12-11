#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class EncodingType; }
namespace Amazon::S3 { class RequestPayer; }
namespace System { class String; }

#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD75C920)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD75CAA0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD75CB70)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD75CA00)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_MAXPARTS_OFFSET UNITYSDK_OFFSET(0xD75CA30)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_PARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD75CBB0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD75C980)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_SSECUSTOMERALGORITHM_OFFSET UNITYSDK_OFFSET(0xD75C9F0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_SSECUSTOMERKEYMD5_OFFSET UNITYSDK_OFFSET(0xD75C900)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_SSECUSTOMERKEY_OFFSET UNITYSDK_OFFSET(0xD75CA80)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_UPLOADID_OFFSET UNITYSDK_OFFSET(0xD75CA70)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD75CA90)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETENCODING_OFFSET UNITYSDK_OFFSET(0xD75C840)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD75C9B0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD75CBA0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETMAXPARTS_OFFSET UNITYSDK_OFFSET(0xD75C910)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD75C9D0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD75CAB0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETSSECUSTOMERALGORITHM_OFFSET UNITYSDK_OFFSET(0xD75C970)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETSSECUSTOMERKEYMD5_OFFSET UNITYSDK_OFFSET(0xD75CA60)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETSSECUSTOMERKEY_OFFSET UNITYSDK_OFFSET(0xD75C930)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETUPLOADID_OFFSET UNITYSDK_OFFSET(0xD75C990)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD75CA20)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_ENCODING_OFFSET UNITYSDK_OFFSET(0xD75CA40)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD75C8F0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD75C9A0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_MAXPARTS_OFFSET UNITYSDK_OFFSET(0xD75C940)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_PARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD75CB80)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD75CB60)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_SSECUSTOMERALGORITHM_OFFSET UNITYSDK_OFFSET(0xD75CA10)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_SSECUSTOMERKEYMD5_OFFSET UNITYSDK_OFFSET(0xD75CB90)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_SSECUSTOMERKEY_OFFSET UNITYSDK_OFFSET(0xD75CA50)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_UPLOADID_OFFSET UNITYSDK_OFFSET(0xD75C9E0)
#define AMAZON_S3_MODEL_LISTPARTSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD75C950)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListPartsRequest_TypeDefinitionIndex = 53542;

	class ListPartsRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* uploadId; // 0x40
		::System::String* _sseCustomerAlgorithm; // 0x48
		::System::String* bucketName; // 0x50
		::System::String* expectedBucketOwner; // 0x58
		::Amazon::S3::EncodingType* encoding; // 0x60
		::System::String* _sseCustomerKey; // 0x68
		::System::String* _sseCustomerKeyMD5; // 0x70
		::System::String* partNumberMarker; // 0x78
		::System::String* key; // 0x80
		::Amazon::S3::RequestPayer* requestPayer; // 0x88
		::System::Nullable_1<::System::Int32> maxParts; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetEncoding()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETENCODING_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SSECustomerKeyMD5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_SSECUSTOMERKEYMD5_OFFSET))(this);
		}

		::System::Boolean IsSetMaxParts()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETMAXPARTS_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetSSECustomerKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETSSECUSTOMERKEY_OFFSET))(this);
		}

		::System::Void set_MaxParts(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_MAXPARTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetSSECustomerAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETSSECUSTOMERALGORITHM_OFFSET))(this);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}

		::System::Boolean IsSetUploadId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETUPLOADID_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetPartNumberMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETPARTNUMBERMARKER_OFFSET))(this);
		}

		::System::Void set_UploadId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_UPLOADID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_SSECustomerAlgorithm()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_SSECUSTOMERALGORITHM_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_KEY_OFFSET))(this);
		}

		::System::Void set_SSECustomerAlgorithm(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_SSECUSTOMERALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_MaxParts()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_MAXPARTS_OFFSET))(this);
		}

		::System::Void set_Encoding(::Amazon::S3::EncodingType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::EncodingType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_ENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SSECustomerKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_SSECUSTOMERKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetSSECustomerKeyMD5()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETSSECUSTOMERKEYMD5_OFFSET))(this);
		}

		::System::String* get_UploadId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_UPLOADID_OFFSET))(this);
		}

		::System::String* get_SSECustomerKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_SSECUSTOMERKEY_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::EncodingType* get_Encoding()
		{
			return ((::Amazon::S3::EncodingType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_ENCODING_OFFSET))(this);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_PartNumberMarker(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_PARTNUMBERMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SSECustomerKeyMD5(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_SET_SSECUSTOMERKEYMD5_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_ISSETKEY_OFFSET))(this);
		}

		::System::String* get_PartNumberMarker()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSREQUEST_GET_PARTNUMBERMARKER_OFFSET))(this);
		}
	};
}
