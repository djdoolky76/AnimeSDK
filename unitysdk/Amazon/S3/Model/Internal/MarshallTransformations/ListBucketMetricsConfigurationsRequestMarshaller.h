#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class ListBucketMetricsConfigurationsRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETMETRICSCONFIGURATIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD72D040)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETMETRICSCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD72CC30)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETMETRICSCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD72CBC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETMETRICSCONFIGURATIONSREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD72CBB0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ListBucketMetricsConfigurationsRequestMarshaller_TypeDefinitionIndex = 53440;

	class ListBucketMetricsConfigurationsRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketMetricsConfigurationsRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketMetricsConfigurationsRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(ListBucketMetricsConfigurationsRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3E88, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETMETRICSCONFIGURATIONSREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETMETRICSCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketMetricsConfigurationsRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketMetricsConfigurationsRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETMETRICSCONFIGURATIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::ListBucketMetricsConfigurationsRequest* FE491052AA827717)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::ListBucketMetricsConfigurationsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETMETRICSCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, FE491052AA827717);
		}
	};
}
