#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class CreateBucketMetadataTableConfigurationRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATEBUCKETMETADATATABLECONFIGURATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD742520)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATEBUCKETMETADATATABLECONFIGURATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD741590)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATEBUCKETMETADATATABLECONFIGURATIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD741520)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATEBUCKETMETADATATABLECONFIGURATIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD741510)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int CreateBucketMetadataTableConfigurationRequestMarshaller_TypeDefinitionIndex = 53465;

	class CreateBucketMetadataTableConfigurationRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::CreateBucketMetadataTableConfigurationRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::CreateBucketMetadataTableConfigurationRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(CreateBucketMetadataTableConfigurationRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3C70, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATEBUCKETMETADATATABLECONFIGURATIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATEBUCKETMETADATATABLECONFIGURATIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::CreateBucketMetadataTableConfigurationRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::CreateBucketMetadataTableConfigurationRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATEBUCKETMETADATATABLECONFIGURATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::CreateBucketMetadataTableConfigurationRequest* B79A676E866B6C92)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::CreateBucketMetadataTableConfigurationRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_CREATEBUCKETMETADATATABLECONFIGURATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, B79A676E866B6C92);
		}
	};
}
