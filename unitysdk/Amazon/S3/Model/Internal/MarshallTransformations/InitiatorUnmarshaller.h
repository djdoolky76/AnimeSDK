#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class Initiator; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATORUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6C3820)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATORUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6C3890)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATORUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6C3880)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATORUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C3870)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int InitiatorUnmarshaller_TypeDefinitionIndex = 53165;

	class InitiatorUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::InitiatorUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::InitiatorUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(InitiatorUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3180, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATORUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::InitiatorUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::InitiatorUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATORUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::Initiator* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Initiator*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATORUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::Initiator* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::Initiator*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INITIATORUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
