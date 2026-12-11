#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class LifecycleTransition; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TRANSITIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6C7860)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TRANSITIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6C78B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TRANSITIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6C7EB0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TRANSITIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C7EC0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int TransitionUnmarshaller_TypeDefinitionIndex = 53189;

	class TransitionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::TransitionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::TransitionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(TransitionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3320, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TRANSITIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleTransition* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleTransition*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TRANSITIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::LifecycleTransition* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleTransition*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TRANSITIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::TransitionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::TransitionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_TRANSITIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
