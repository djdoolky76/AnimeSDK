#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class PutBucketRequestPaymentRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETREQUESTPAYMENTREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD771180)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETREQUESTPAYMENTREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD771F90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETREQUESTPAYMENTREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7711D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETREQUESTPAYMENTREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD771170)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PutBucketRequestPaymentRequestMarshaller_TypeDefinitionIndex = 53614;

	class PutBucketRequestPaymentRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketRequestPaymentRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketRequestPaymentRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(PutBucketRequestPaymentRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x3F60, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETREQUESTPAYMENTREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketRequestPaymentRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PutBucketRequestPaymentRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETREQUESTPAYMENTREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::S3::Model::PutBucketRequestPaymentRequest* FC7D1ADFB571BEDE)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::PutBucketRequestPaymentRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETREQUESTPAYMENTREQUESTMARSHALLER_MARSHALL_OFFSET))(this, FC7D1ADFB571BEDE);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTBUCKETREQUESTPAYMENTREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
