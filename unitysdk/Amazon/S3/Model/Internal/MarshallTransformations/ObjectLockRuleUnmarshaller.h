#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class ObjectLockRule; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTLOCKRULEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6B4DF0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTLOCKRULEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6B5120)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTLOCKRULEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6B4E50)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTLOCKRULEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B4E40)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int ObjectLockRuleUnmarshaller_TypeDefinitionIndex = 53096;

	class ObjectLockRuleUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::ObjectLockRuleUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::ObjectLockRuleUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(ObjectLockRuleUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3208, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTLOCKRULEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::ObjectLockRuleUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::ObjectLockRuleUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTLOCKRULEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::ObjectLockRule* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ObjectLockRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTLOCKRULEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::ObjectLockRule* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::ObjectLockRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_OBJECTLOCKRULEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
