#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class LifecycleRule; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RULESITEMUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD684F80)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RULESITEMUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD684FD0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RULESITEMUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6C7840)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RULESITEMUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C7850)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int RulesItemUnmarshaller_TypeDefinitionIndex = 53188;

	class RulesItemUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::RulesItemUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::RulesItemUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(RulesItemUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x32E8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RULESITEMUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleRule* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RULESITEMUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::RulesItemUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::RulesItemUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RULESITEMUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::LifecycleRule* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_RULESITEMUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
