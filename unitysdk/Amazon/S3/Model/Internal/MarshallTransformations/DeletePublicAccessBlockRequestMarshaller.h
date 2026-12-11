#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class DeletePublicAccessBlockRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKREQUESTMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7A85D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKREQUESTMARSHALLER_MARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7A8240)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7A81D0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKREQUESTMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A8620)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int DeletePublicAccessBlockRequestMarshaller_TypeDefinitionIndex = 53762;

	class DeletePublicAccessBlockRequestMarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeletePublicAccessBlockRequestMarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::DeletePublicAccessBlockRequestMarshaller**)Il2CppClass::FromTypeDefinitionIndex(DeletePublicAccessBlockRequestMarshaller_TypeDefinitionIndex)->GetStaticField(0x4238, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKREQUESTMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::IRequest* Marshall(::Amazon::Runtime::AmazonWebServiceRequest* ED98CF975E7FF3B0)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKREQUESTMARSHALLER_MARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeletePublicAccessBlockRequestMarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::DeletePublicAccessBlockRequestMarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKREQUESTMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::Internal::IRequest* Marshall_1(::Amazon::S3::Model::DeletePublicAccessBlockRequest* F9FA7DDEFFC10DD8)
		{
			return ((::Amazon::Runtime::Internal::IRequest*(*)(::PVOID, ::Amazon::S3::Model::DeletePublicAccessBlockRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKREQUESTMARSHALLER_MARSHALL_1_OFFSET))(this, F9FA7DDEFFC10DD8);
		}
	};
}
