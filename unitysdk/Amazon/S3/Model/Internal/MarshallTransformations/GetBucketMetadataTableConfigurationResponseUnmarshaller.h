#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class GetBucketMetadataTableConfigurationResponse; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETMETADATATABLECONFIGURATIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7585D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETMETADATATABLECONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET UNITYSDK_OFFSET(0xD757DE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETMETADATATABLECONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD757D40)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETMETADATATABLECONFIGURATIONRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7581D0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetBucketMetadataTableConfigurationResponseUnmarshaller_TypeDefinitionIndex = 53531;

	class GetBucketMetadataTableConfigurationResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketMetadataTableConfigurationResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketMetadataTableConfigurationResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetBucketMetadataTableConfigurationResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3D88, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETMETADATATABLECONFIGURATIONRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETMETADATATABLECONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::System::Void UnmarshallResult(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::S3::Model::GetBucketMetadataTableConfigurationResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::S3::Model::GetBucketMetadataTableConfigurationResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETMETADATATABLECONFIGURATIONRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET))(EFF8DE3240CAF48C, A936280392CF0003);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketMetadataTableConfigurationResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetBucketMetadataTableConfigurationResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETBUCKETMETADATATABLECONFIGURATIONRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
