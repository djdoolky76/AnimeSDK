#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class OwnershipControlsRule; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERSHIPCONTROLSRULEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6BC460)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERSHIPCONTROLSRULEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6BC4B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERSHIPCONTROLSRULEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6BC140)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERSHIPCONTROLSRULEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BC130)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int OwnershipControlsRuleUnmarshaller_TypeDefinitionIndex = 53123;

	class OwnershipControlsRuleUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::OwnershipControlsRuleUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::OwnershipControlsRuleUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(OwnershipControlsRuleUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3220, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERSHIPCONTROLSRULEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::OwnershipControlsRule* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::OwnershipControlsRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERSHIPCONTROLSRULEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::OwnershipControlsRuleUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::OwnershipControlsRuleUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERSHIPCONTROLSRULEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::OwnershipControlsRule* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::OwnershipControlsRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OWNERSHIPCONTROLSRULEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
