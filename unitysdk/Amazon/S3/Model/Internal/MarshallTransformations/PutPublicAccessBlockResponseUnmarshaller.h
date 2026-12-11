#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7AD460)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7AD4B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTPUBLICACCESSBLOCKRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7AD450)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PutPublicAccessBlockResponseUnmarshaller_TypeDefinitionIndex = 53778;

	class PutPublicAccessBlockResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutPublicAccessBlockResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PutPublicAccessBlockResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(PutPublicAccessBlockResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4328, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTPUBLICACCESSBLOCKRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PutPublicAccessBlockResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PutPublicAccessBlockResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_PUTPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
