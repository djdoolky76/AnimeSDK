#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class GetBucketInventoryConfigurationResponse; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETINVENTORYCONFIGURATIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD675C70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETINVENTORYCONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET UNITYSDK_OFFSET(0xD675080)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETINVENTORYCONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD674FB0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETINVENTORYCONFIGURATIONRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD674FA0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetBucketInventoryConfigurationResponseUnmarshaller_TypeDefinitionIndex = 52958;

	class GetBucketInventoryConfigurationResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketInventoryConfigurationResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketInventoryConfigurationResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetBucketInventoryConfigurationResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x30C8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETINVENTORYCONFIGURATIONRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETINVENTORYCONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void UnmarshallResult(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::S3::Model::GetBucketInventoryConfigurationResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::S3::Model::GetBucketInventoryConfigurationResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETINVENTORYCONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET))(EFF8DE3240CAF48C, A936280392CF0003);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketInventoryConfigurationResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketInventoryConfigurationResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETINVENTORYCONFIGURATIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
