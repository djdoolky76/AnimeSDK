#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class RoutingRuleRedirect; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEREDIRECTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD774510)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEREDIRECTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD774570)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEREDIRECTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD774560)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEREDIRECTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD774500)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int RoutingRuleRedirectUnmarshaller_TypeDefinitionIndex = 53623;

	class RoutingRuleRedirectUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleRedirectUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleRedirectUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(RoutingRuleRedirectUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3FE0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEREDIRECTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleRedirectUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::RoutingRuleRedirectUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEREDIRECTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::RoutingRuleRedirect* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::RoutingRuleRedirect*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEREDIRECTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::RoutingRuleRedirect* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::RoutingRuleRedirect*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_ROUTINGRULEREDIRECTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
