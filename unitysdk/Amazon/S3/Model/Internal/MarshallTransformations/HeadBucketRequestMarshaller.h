#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class HeadBucketRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADBUCKETREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD743D20)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADBUCKETREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7440A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADBUCKETREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD743D80)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADBUCKETREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD743D70)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int HeadBucketRequestMarshaller_TypeDefinitionIndex = 53474;

	class HeadBucketRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::HeadBucketRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::HeadBucketRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(HeadBucketRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3E30, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADBUCKETREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::HeadBucketRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::HeadBucketRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADBUCKETREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::HeadBucketRequest* EC783E30CFA63B86)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::HeadBucketRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADBUCKETREQUESTMARSHALLER_MARSHALL_OFFSET))(this, EC783E30CFA63B86);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADBUCKETREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
