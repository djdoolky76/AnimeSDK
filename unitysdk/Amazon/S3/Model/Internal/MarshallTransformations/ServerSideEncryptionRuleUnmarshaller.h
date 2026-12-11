#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ServerSideEncryptionRule; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONRULEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD714D10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONRULEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD714D80)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONRULEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD714D70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONRULEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD714D60)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ServerSideEncryptionRuleUnmarshaller_TypeDefinitionIndex = 53372;

	class ServerSideEncryptionRuleUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ServerSideEncryptionRuleUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ServerSideEncryptionRuleUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ServerSideEncryptionRuleUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x4018, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONRULEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ServerSideEncryptionRuleUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ServerSideEncryptionRuleUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONRULEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::ServerSideEncryptionRule* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* ED98CF975E7FF3B0)
		{
			return ((::Amazon::S3::Model::ServerSideEncryptionRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONRULEUNMARSHALLER_UNMARSHALL_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Amazon::S3::Model::ServerSideEncryptionRule* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ServerSideEncryptionRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_SERVERSIDEENCRYPTIONRULEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
