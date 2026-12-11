#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ReplicationRuleAndOperator; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEANDOPERATORUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD79BE30)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEANDOPERATORUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD79BE90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEANDOPERATORUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD79BE80)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ReplicationRuleAndOperatorUnmarshaller_TypeDefinitionIndex = 53727;

	class ReplicationRuleAndOperatorUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationRuleAndOperatorUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationRuleAndOperatorUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ReplicationRuleAndOperatorUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4330, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEANDOPERATORUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationRuleAndOperatorUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ReplicationRuleAndOperatorUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEANDOPERATORUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::ReplicationRuleAndOperator* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ReplicationRuleAndOperator*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_REPLICATIONRULEANDOPERATORUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
