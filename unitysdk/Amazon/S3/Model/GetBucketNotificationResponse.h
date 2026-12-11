#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class EventBridgeConfiguration; }
namespace Amazon::S3::Model { class LambdaFunctionConfiguration; }
namespace Amazon::S3::Model { class QueueConfiguration; }
namespace Amazon::S3::Model { class TopicConfiguration; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_GET_EVENTBRIDGECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD686160)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_GET_LAMBDAFUNCTIONCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD686120)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_GET_QUEUECONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD686130)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_GET_TOPICCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD686140)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_ISSETEVENTBRIDGECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD686180)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_SET_EVENTBRIDGECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD686110)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_SET_LAMBDAFUNCTIONCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD686170)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_SET_QUEUECONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD686150)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_SET_TOPICCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD686100)
#define AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD685DA0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketNotificationResponse_TypeDefinitionIndex = 52966;

	class GetBucketNotificationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::EventBridgeConfiguration* _eventBridgeConfiguration; // 0x28
		::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>* _queueConfigurations; // 0x30
		::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>* _topicConfigurations; // 0x38
		::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>* _lambdaFunctionConfigurations; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_TopicConfigurations(::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_SET_TOPICCONFIGURATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EventBridgeConfiguration(::Amazon::S3::Model::EventBridgeConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::EventBridgeConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_SET_EVENTBRIDGECONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>* get_LambdaFunctionConfigurations()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_GET_LAMBDAFUNCTIONCONFIGURATIONS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>* get_QueueConfigurations()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_GET_QUEUECONFIGURATIONS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>* get_TopicConfigurations()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_GET_TOPICCONFIGURATIONS_OFFSET))(this);
		}

		::System::Void set_QueueConfigurations(::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_SET_QUEUECONFIGURATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::EventBridgeConfiguration* get_EventBridgeConfiguration()
		{
			return ((::Amazon::S3::Model::EventBridgeConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_GET_EVENTBRIDGECONFIGURATION_OFFSET))(this);
		}

		::System::Void set_LambdaFunctionConfigurations(::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_SET_LAMBDAFUNCTIONCONFIGURATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetEventBridgeConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETNOTIFICATIONRESPONSE_ISSETEVENTBRIDGECONFIGURATION_OFFSET))(this);
		}
	};
}
