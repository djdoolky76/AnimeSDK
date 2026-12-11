#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class ListBucketAnalyticsConfigurationsRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETANALYTICSCONFIGURATIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD780710)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETANALYTICSCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7802F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETANALYTICSCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD780280)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETANALYTICSCONFIGURATIONSREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD780700)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ListBucketAnalyticsConfigurationsRequestMarshaller_TypeDefinitionIndex = 53661;

	class ListBucketAnalyticsConfigurationsRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketAnalyticsConfigurationsRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketAnalyticsConfigurationsRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(ListBucketAnalyticsConfigurationsRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3E68, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETANALYTICSCONFIGURATIONSREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETANALYTICSCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::ListBucketAnalyticsConfigurationsRequest* B635887802EA9AB6)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::ListBucketAnalyticsConfigurationsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETANALYTICSCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, B635887802EA9AB6);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketAnalyticsConfigurationsRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketAnalyticsConfigurationsRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETANALYTICSCONFIGURATIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
