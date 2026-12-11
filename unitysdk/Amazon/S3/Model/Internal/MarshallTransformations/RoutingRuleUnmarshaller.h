#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class RoutingRule; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD79C4F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD79C560)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD79C550)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD79C540)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int RoutingRuleUnmarshaller_TypeDefinitionIndex = 53730;

	class RoutingRuleUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(RoutingRuleUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4340, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::RoutingRule* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::RoutingRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::RoutingRule* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::RoutingRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
