#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class DeleteError; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ERRORSITEMUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7C65C0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ERRORSITEMUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7C6630)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ERRORSITEMUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7C6620)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ERRORSITEMUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C6610)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ErrorsItemUnmarshaller_TypeDefinitionIndex = 53797;

	class ErrorsItemUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ErrorsItemUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ErrorsItemUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ErrorsItemUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4250, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ERRORSITEMUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ErrorsItemUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ErrorsItemUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ERRORSITEMUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::DeleteError* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::DeleteError*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ERRORSITEMUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::DeleteError* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::DeleteError*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ERRORSITEMUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
