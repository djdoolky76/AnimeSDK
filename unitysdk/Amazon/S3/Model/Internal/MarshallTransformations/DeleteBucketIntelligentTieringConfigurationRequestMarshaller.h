#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class DeleteBucketIntelligentTieringConfigurationRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6A75D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6A72F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6A7280)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A75C0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int DeleteBucketIntelligentTieringConfigurationRequestMarshaller_TypeDefinitionIndex = 53041;

	class DeleteBucketIntelligentTieringConfigurationRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeleteBucketIntelligentTieringConfigurationRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::DeleteBucketIntelligentTieringConfigurationRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(DeleteBucketIntelligentTieringConfigurationRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3020, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest* F79276462644881A)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::DeleteBucketIntelligentTieringConfigurationRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, F79276462644881A);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeleteBucketIntelligentTieringConfigurationRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::DeleteBucketIntelligentTieringConfigurationRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEBUCKETINTELLIGENTTIERINGCONFIGURATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
