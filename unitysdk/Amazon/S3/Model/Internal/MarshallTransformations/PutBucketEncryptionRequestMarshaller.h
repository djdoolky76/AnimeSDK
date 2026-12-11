#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class PutBucketEncryptionRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETENCRYPTIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD70DE10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETENCRYPTIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD70C910)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETENCRYPTIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD70C8A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETENCRYPTIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD70DE60)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PutBucketEncryptionRequestMarshaller_TypeDefinitionIndex = 53339;

	class PutBucketEncryptionRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketEncryptionRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketEncryptionRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(PutBucketEncryptionRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3F18, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETENCRYPTIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETENCRYPTIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::PutBucketEncryptionRequest* BF7B6FD140EB1958)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::PutBucketEncryptionRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETENCRYPTIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, BF7B6FD140EB1958);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketEncryptionRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketEncryptionRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETENCRYPTIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
