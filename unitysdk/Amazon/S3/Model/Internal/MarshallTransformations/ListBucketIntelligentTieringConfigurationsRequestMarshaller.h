#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class ListBucketIntelligentTieringConfigurationsRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINTELLIGENTTIERINGCONFIGURATIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6ADE30)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINTELLIGENTTIERINGCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6ADB10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINTELLIGENTTIERINGCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6ADAA0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINTELLIGENTTIERINGCONFIGURATIONSREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6ADE00)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ListBucketIntelligentTieringConfigurationsRequestMarshaller_TypeDefinitionIndex = 53061;

	class ListBucketIntelligentTieringConfigurationsRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketIntelligentTieringConfigurationsRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketIntelligentTieringConfigurationsRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(ListBucketIntelligentTieringConfigurationsRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x31B8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINTELLIGENTTIERINGCONFIGURATIONSREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINTELLIGENTTIERINGCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::ListBucketIntelligentTieringConfigurationsRequest* B6AA19094A3CCD6E)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::ListBucketIntelligentTieringConfigurationsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINTELLIGENTTIERINGCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, B6AA19094A3CCD6E);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketIntelligentTieringConfigurationsRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketIntelligentTieringConfigurationsRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINTELLIGENTTIERINGCONFIGURATIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
