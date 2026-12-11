#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class PutBucketVersioningRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETVERSIONINGREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD68A270)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETVERSIONINGREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD68A200)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETVERSIONINGREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD688D90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETVERSIONINGREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD688D80)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PutBucketVersioningRequestMarshaller_TypeDefinitionIndex = 52978;

	class PutBucketVersioningRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketVersioningRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketVersioningRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(PutBucketVersioningRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3280, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETVERSIONINGREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::PutBucketVersioningRequest* B8000385D9C8B580)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::PutBucketVersioningRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETVERSIONINGREQUESTMARSHALLER_MARSHALL_OFFSET))(this, B8000385D9C8B580);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETVERSIONINGREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketVersioningRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketVersioningRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETVERSIONINGREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
