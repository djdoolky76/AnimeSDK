#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class TargetObjectKeyFormat; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6DCDE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6A8120)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6DCDD0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6DCD80)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DCDC0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int TargetObjectKeyFormatUnmarshaller_TypeDefinitionIndex = 53260;

	class TargetObjectKeyFormatUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::TargetObjectKeyFormatUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::TargetObjectKeyFormatUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(TargetObjectKeyFormatUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3310, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::TargetObjectKeyFormat* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::TargetObjectKeyFormat*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::TargetObjectKeyFormat* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::TargetObjectKeyFormat*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::TargetObjectKeyFormatUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::TargetObjectKeyFormatUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TARGETOBJECTKEYFORMATUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
