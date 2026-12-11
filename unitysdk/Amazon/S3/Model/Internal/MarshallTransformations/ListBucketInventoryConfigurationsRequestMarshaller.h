#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class ListBucketInventoryConfigurationsRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINVENTORYCONFIGURATIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD78BF90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINVENTORYCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD78C400)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINVENTORYCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD78BFF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINVENTORYCONFIGURATIONSREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD78BFE0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ListBucketInventoryConfigurationsRequestMarshaller_TypeDefinitionIndex = 53694;

	class ListBucketInventoryConfigurationsRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketInventoryConfigurationsRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketInventoryConfigurationsRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(ListBucketInventoryConfigurationsRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3E78, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINVENTORYCONFIGURATIONSREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketInventoryConfigurationsRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ListBucketInventoryConfigurationsRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINVENTORYCONFIGURATIONSREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::ListBucketInventoryConfigurationsRequest* AE72B072CE447C18)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::ListBucketInventoryConfigurationsRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINVENTORYCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_OFFSET))(this, AE72B072CE447C18);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LISTBUCKETINVENTORYCONFIGURATIONSREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
