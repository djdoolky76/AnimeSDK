#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class PutBucketInventoryConfigurationRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETINVENTORYCONFIGURATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6CBA60)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETINVENTORYCONFIGURATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6CA320)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETINVENTORYCONFIGURATIONREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6CA2B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETINVENTORYCONFIGURATIONREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CBA40)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PutBucketInventoryConfigurationRequestMarshaller_TypeDefinitionIndex = 53202;

	class PutBucketInventoryConfigurationRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketInventoryConfigurationRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketInventoryConfigurationRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(PutBucketInventoryConfigurationRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3258, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETINVENTORYCONFIGURATIONREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETINVENTORYCONFIGURATIONREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::PutBucketInventoryConfigurationRequest* FFC021969F21995E)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::PutBucketInventoryConfigurationRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETINVENTORYCONFIGURATIONREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, FFC021969F21995E);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketInventoryConfigurationRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketInventoryConfigurationRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETINVENTORYCONFIGURATIONREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
