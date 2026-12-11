#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7B8500)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7CCF30)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CCF20)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int DeletePublicAccessBlockResponseUnmarshaller_TypeDefinitionIndex = 53827;

	class DeletePublicAccessBlockResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeletePublicAccessBlockResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::DeletePublicAccessBlockResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(DeletePublicAccessBlockResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4240, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::DeletePublicAccessBlockResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::DeletePublicAccessBlockResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_DELETEPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
