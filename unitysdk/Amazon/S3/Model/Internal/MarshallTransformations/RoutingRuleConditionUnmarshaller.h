#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class RoutingRuleCondition; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULECONDITIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD79C7F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULECONDITIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD79E0A0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULECONDITIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD79C840)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULECONDITIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD79E090)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int RoutingRuleConditionUnmarshaller_TypeDefinitionIndex = 53735;

	class RoutingRuleConditionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleConditionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleConditionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(RoutingRuleConditionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4338, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULECONDITIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::RoutingRuleCondition* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::RoutingRuleCondition*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULECONDITIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleConditionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleConditionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULECONDITIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::RoutingRuleCondition* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::RoutingRuleCondition*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULECONDITIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
