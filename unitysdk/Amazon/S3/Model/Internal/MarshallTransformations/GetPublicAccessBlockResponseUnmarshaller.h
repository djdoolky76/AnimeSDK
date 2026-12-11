#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/Internal/MarshallTransformations/S3ReponseUnmarshaller.h"

namespace Amazon::Runtime { class AmazonWebServiceResponse; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class GetPublicAccessBlockResponse; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6C7330)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET UNITYSDK_OFFSET(0xD6C6BC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6C7390)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETPUBLICACCESSBLOCKRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C7380)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int GetPublicAccessBlockResponseUnmarshaller_TypeDefinitionIndex = 53185;

	class GetPublicAccessBlockResponseUnmarshaller : public ::Amazon::S3::Model::Internal::MarshallTransformations::S3ReponseUnmarshaller
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetPublicAccessBlockResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::GetPublicAccessBlockResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(GetPublicAccessBlockResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3168, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETPUBLICACCESSBLOCKRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::System::Void UnmarshallResult(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C, ::Amazon::S3::Model::GetPublicAccessBlockResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*, ::Amazon::S3::Model::GetPublicAccessBlockResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_UNMARSHALLRESULT_OFFSET))(EFF8DE3240CAF48C, A936280392CF0003);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::GetPublicAccessBlockResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::GetPublicAccessBlockResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::Runtime::AmazonWebServiceResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::Runtime::AmazonWebServiceResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_GETPUBLICACCESSBLOCKRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
