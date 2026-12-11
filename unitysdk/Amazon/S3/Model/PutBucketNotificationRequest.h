#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class EventBridgeConfiguration; }
namespace Amazon::S3::Model { class LambdaFunctionConfiguration; }
namespace Amazon::S3::Model { class QueueConfiguration; }
namespace Amazon::S3::Model { class TopicConfiguration; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E7C60)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6E7AC0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_EVENTBRIDGECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6E7A60)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E7C80)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_LAMBDAFUNCTIONCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7AF0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_QUEUECONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7B60)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_SKIPDESTINATIONVALIDATION_OFFSET UNITYSDK_OFFSET(0xD6E7AD0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_TOPICCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7B20)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E7CC0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6E7BB0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETEVENTBRIDGECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6E7B10)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E7B70)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETLAMBDAFUNCTIONCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7A70)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETQUEUECONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7B30)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETSKIPDESTINATIONVALIDATION_OFFSET UNITYSDK_OFFSET(0xD6E7B90)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETTOPICCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7CA0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6E7A50)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6E7B50)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_EVENTBRIDGECONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD6E7AE0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6E7AB0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_LAMBDAFUNCTIONCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7C90)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_QUEUECONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7B00)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_SKIPDESTINATIONVALIDATION_OFFSET UNITYSDK_OFFSET(0xD6E7BA0)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_TOPICCONFIGURATIONS_OFFSET UNITYSDK_OFFSET(0xD6E7C70)
#define AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E7A90)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketNotificationRequest_TypeDefinitionIndex = 53304;

	class PutBucketNotificationRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>* _QueueConfigurations_k__BackingField; // 0x40
		::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>* _TopicConfigurations_k__BackingField; // 0x48
		::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>* _LambdaFunctionConfigurations_k__BackingField; // 0x50
		::System::String* expectedBucketOwner; // 0x58
		::Amazon::S3::Model::EventBridgeConfiguration* _eventBridgeConfiguration; // 0x60
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x68
		::System::String* _BucketName_k__BackingField; // 0x70
		::System::Nullable_1<::System::Boolean> _skipDestinationValidation; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::EventBridgeConfiguration* get_EventBridgeConfiguration()
		{
			return ((::Amazon::S3::Model::EventBridgeConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_EVENTBRIDGECONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetLambdaFunctionConfigurations()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETLAMBDAFUNCTIONCONFIGURATIONS_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean get_SkipDestinationValidation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_SKIPDESTINATIONVALIDATION_OFFSET))(this);
		}

		::System::Void set_EventBridgeConfiguration(::Amazon::S3::Model::EventBridgeConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::EventBridgeConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_EVENTBRIDGECONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>* get_LambdaFunctionConfigurations()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_LAMBDAFUNCTIONCONFIGURATIONS_OFFSET))(this);
		}

		::System::Void set_QueueConfigurations(::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_QUEUECONFIGURATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetEventBridgeConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETEVENTBRIDGECONFIGURATION_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>* get_TopicConfigurations()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_TOPICCONFIGURATIONS_OFFSET))(this);
		}

		::System::Boolean IsSetQueueConfigurations()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETQUEUECONFIGURATIONS_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>* get_QueueConfigurations()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::QueueConfiguration*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_QUEUECONFIGURATIONS_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetSkipDestinationValidation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETSKIPDESTINATIONVALIDATION_OFFSET))(this);
		}

		::System::Void set_SkipDestinationValidation(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_SKIPDESTINATIONVALIDATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_TopicConfigurations(::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::TopicConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_TOPICCONFIGURATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_LambdaFunctionConfigurations(::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::LambdaFunctionConfiguration*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_SET_LAMBDAFUNCTIONCONFIGURATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetTopicConfigurations()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETTOPICCONFIGURATIONS_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETNOTIFICATIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}
	};
}
