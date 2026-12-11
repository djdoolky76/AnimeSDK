#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETENCRYPTIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD72C2E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETENCRYPTIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD72C330)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETENCRYPTIONRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD72C2D0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int DeleteBucketEncryptionResponseUnmarshaller_TypeDefinitionIndex = 53435;

	class DeleteBucketEncryptionResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeleteBucketEncryptionResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::DeleteBucketEncryptionResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DeleteBucketEncryptionResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3C98, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETENCRYPTIONRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeleteBucketEncryptionResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::DeleteBucketEncryptionResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETENCRYPTIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETENCRYPTIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
