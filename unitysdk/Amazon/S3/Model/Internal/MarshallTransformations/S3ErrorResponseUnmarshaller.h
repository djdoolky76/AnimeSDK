#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model::Internal::MarshallTransformations { class S3ErrorResponse; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3ERRORRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD73EAA0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3ERRORRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD73EAF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3ERRORRESPONSEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD76FEF0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int S3ErrorResponseUnmarshaller_TypeDefinitionIndex = 53606;

	class S3ErrorResponseUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::S3ErrorResponseUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::S3ErrorResponseUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(S3ErrorResponseUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3FE8, 2);
		}
		// static const ::System::String* XML_CONTENT_TYPE; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3ERRORRESPONSEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::S3ErrorResponseUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::S3ErrorResponseUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3ERRORRESPONSEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::Internal::MarshallTransformations::S3ErrorResponse* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::S3ErrorResponse*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_S3ERRORRESPONSEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
