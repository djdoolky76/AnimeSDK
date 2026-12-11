#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class Tag; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TAGUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD709EC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TAGUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD709F10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TAGUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD72CB80)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TAGUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD72CB90)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int TagUnmarshaller_TypeDefinitionIndex = 53439;

	class TagUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::TagUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::TagUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(TagUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4030, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TAGUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::Tag* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Tag*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TAGUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::TagUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::TagUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TAGUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::Tag* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Tag*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TAGUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
