#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class TopicConfiguration; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TOPICCONFIGURATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7CB9E0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TOPICCONFIGURATIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7CB290)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TOPICCONFIGURATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7CB270)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TOPICCONFIGURATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7CB280)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int TopicConfigurationUnmarshaller_TypeDefinitionIndex = 53823;

	class TopicConfigurationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::TopicConfigurationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::TopicConfigurationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(TopicConfigurationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4358, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TOPICCONFIGURATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::TopicConfiguration* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::TopicConfiguration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TOPICCONFIGURATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::TopicConfiguration* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::TopicConfiguration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TOPICCONFIGURATIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::TopicConfigurationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::TopicConfigurationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TOPICCONFIGURATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
