#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class SseKmsEncryptedObjects; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSENCRYPTEDOBJECTSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD775000)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSENCRYPTEDOBJECTSUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD775050)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSENCRYPTEDOBJECTSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD774CC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSENCRYPTEDOBJECTSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD774FF0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int SseKmsEncryptedObjectsUnmarshaller_TypeDefinitionIndex = 53624;

	class SseKmsEncryptedObjectsUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::SseKmsEncryptedObjectsUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::SseKmsEncryptedObjectsUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(SseKmsEncryptedObjectsUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4020, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSENCRYPTEDOBJECTSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::SseKmsEncryptedObjects* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SseKmsEncryptedObjects*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSENCRYPTEDOBJECTSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::SseKmsEncryptedObjectsUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::SseKmsEncryptedObjectsUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSENCRYPTEDOBJECTSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::SseKmsEncryptedObjects* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::SseKmsEncryptedObjects*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SSEKMSENCRYPTEDOBJECTSUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
