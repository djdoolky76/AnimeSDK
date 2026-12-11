#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class Owner; }
namespace Amazon::S3::Model { class S3Bucket; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_GET_BUCKETS_OFFSET UNITYSDK_OFFSET(0xD7227C0)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_GET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD722800)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD7227B0)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD722970)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_ISSETBUCKETS_OFFSET UNITYSDK_OFFSET(0xD722700)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_ISSETCONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD722960)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_ISSETOWNER_OFFSET UNITYSDK_OFFSET(0xD7227A0)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD7227F0)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_SET_BUCKETS_OFFSET UNITYSDK_OFFSET(0xD7227E0)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_SET_CONTINUATIONTOKEN_OFFSET UNITYSDK_OFFSET(0xD7227D0)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD722980)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD722810)
#define AMAZON_S3_MODEL_LISTBUCKETSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD722820)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListBucketsResponse_TypeDefinitionIndex = 53414;

	class ListBucketsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>* buckets; // 0x28
		::Amazon::S3::Model::Owner* owner; // 0x30
		::System::String* _prefix; // 0x38
		::System::String* continuationToken; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetBuckets()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_ISSETBUCKETS_OFFSET))(this);
		}

		::System::Boolean IsSetOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_ISSETOWNER_OFFSET))(this);
		}

		::Amazon::S3::Model::Owner* get_Owner()
		{
			return ((::Amazon::S3::Model::Owner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_GET_OWNER_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>* get_Buckets()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_GET_BUCKETS_OFFSET))(this);
		}

		::System::Void set_ContinuationToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_SET_CONTINUATIONTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Buckets(::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Bucket*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_SET_BUCKETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_ISSETPREFIX_OFFSET))(this);
		}

		::System::String* get_ContinuationToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_GET_CONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetContinuationToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_ISSETCONTINUATIONTOKEN_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_GET_PREFIX_OFFSET))(this);
		}

		::System::Void set_Owner(::Amazon::S3::Model::Owner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Owner*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETSRESPONSE_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
