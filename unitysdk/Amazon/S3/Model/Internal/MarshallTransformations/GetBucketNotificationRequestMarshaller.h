#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class GetBucketNotificationRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETNOTIFICATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD675CC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETNOTIFICATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD675D90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETNOTIFICATIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD675D20)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETNOTIFICATIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD675D10)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetBucketNotificationRequestMarshaller_TypeDefinitionIndex = 52959;

	class GetBucketNotificationRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketNotificationRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketNotificationRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetBucketNotificationRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x30D8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETNOTIFICATIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketNotificationRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketNotificationRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETNOTIFICATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETNOTIFICATIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::GetBucketNotificationRequest* B78E076351AA2E77)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::GetBucketNotificationRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETNOTIFICATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, B78E076351AA2E77);
		}
	};
}
