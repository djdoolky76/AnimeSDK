#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class NotificationConfiguration; }
namespace Amazon::S3::Model { class PutBucketNotificationRequest; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD754790)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD752E00)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD752D90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER_WRITECONFIGURATIONCOMMON_OFFSET UNITYSDK_OFFSET(0xD754200)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD754780)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PutBucketNotificationRequestMarshaller_TypeDefinitionIndex = 53517;

	class PutBucketNotificationRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketNotificationRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketNotificationRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(PutBucketNotificationRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3F30, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::PutBucketNotificationRequest* E68F0525A0A9019A)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::PutBucketNotificationRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, E68F0525A0A9019A);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketNotificationRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketNotificationRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		static ::System::Void WriteConfigurationCommon(::System::Xml::XmlWriter* FF06656B541952F7, ::Amazon::S3::Model::NotificationConfiguration* AA4BBF8C59949639)
		{
			return ((::System::Void(*)(::System::Xml::XmlWriter*, ::Amazon::S3::Model::NotificationConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETNOTIFICATIONREQUESTMARSHALLER_WRITECONFIGURATIONCOMMON_OFFSET))(FF06656B541952F7, AA4BBF8C59949639);
		}
	};
}
