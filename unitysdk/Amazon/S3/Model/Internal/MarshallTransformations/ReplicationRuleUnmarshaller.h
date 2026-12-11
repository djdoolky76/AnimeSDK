#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ReplicationRule; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7702F0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7710B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD770350)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD770340)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ReplicationRuleUnmarshaller_TypeDefinitionIndex = 53612;

	class ReplicationRuleUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationRuleUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationRuleUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ReplicationRuleUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3FC8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationRuleUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationRuleUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::ReplicationRule* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::ReplicationRule* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
