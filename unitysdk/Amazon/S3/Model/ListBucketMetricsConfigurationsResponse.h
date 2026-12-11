#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3::Model { class MetricsConfiguration; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_GET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6C7800)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_GET_METRICSCONFIGURATIONLIST_OFFSET UNITYSDK_OFFSET(0xD6C7650)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_GET_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0xD6C7820)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD6C7640)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_ISSETISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6C7830)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_ISSETMETRICSCONFIGURATIONLIST_OFFSET UNITYSDK_OFFSET(0xD6C75A0)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_ISSETNEXTTOKEN_OFFSET UNITYSDK_OFFSET(0xD6C77C0)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_ISSETTOKEN_OFFSET UNITYSDK_OFFSET(0xD6C77E0)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_SET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6C7660)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_SET_METRICSCONFIGURATIONLIST_OFFSET UNITYSDK_OFFSET(0xD6C7810)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_SET_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0xD6C7590)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0xD6C77B0)
#define AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C7670)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListBucketMetricsConfigurationsResponse_TypeDefinitionIndex = 53187;

	class ListBucketMetricsConfigurationsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsConfiguration*>* metricsConfigurationList; // 0x28
		::System::String* token; // 0x30
		::System::String* nextToken; // 0x38
		::System::Nullable_1<::System::Boolean> isTruncated; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_NextToken(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_SET_NEXTTOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMetricsConfigurationList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_ISSETMETRICSCONFIGURATIONLIST_OFFSET))(this);
		}

		::System::String* get_Token()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_GET_TOKEN_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsConfiguration*>* get_MetricsConfigurationList()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsConfiguration*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_GET_METRICSCONFIGURATIONLIST_OFFSET))(this);
		}

		::System::Void set_IsTruncated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_SET_ISTRUNCATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Token(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_SET_TOKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetNextToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_ISSETNEXTTOKEN_OFFSET))(this);
		}

		::System::Boolean IsSetToken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_ISSETTOKEN_OFFSET))(this);
		}

		::System::Boolean get_IsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_GET_ISTRUNCATED_OFFSET))(this);
		}

		::System::Void set_MetricsConfigurationList(::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsConfiguration*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::MetricsConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_SET_METRICSCONFIGURATIONLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NextToken()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_GET_NEXTTOKEN_OFFSET))(this);
		}

		::System::Boolean IsSetIsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTBUCKETMETRICSCONFIGURATIONSRESPONSE_ISSETISTRUNCATED_OFFSET))(this);
		}
	};
}
