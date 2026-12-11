#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class LifecycleRuleNoncurrentVersionExpiration; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONEXPIRATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD7D0430)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONEXPIRATIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD7D0490)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONEXPIRATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD7D0420)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONEXPIRATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D0480)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int LifecycleRuleNoncurrentVersionExpirationUnmarshaller_TypeDefinitionIndex = 53845;

	class LifecycleRuleNoncurrentVersionExpirationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleRuleNoncurrentVersionExpirationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleRuleNoncurrentVersionExpirationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(LifecycleRuleNoncurrentVersionExpirationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x42A8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONEXPIRATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONEXPIRATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleRuleNoncurrentVersionExpirationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleRuleNoncurrentVersionExpirationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONEXPIRATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleRuleNoncurrentVersionExpiration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONEXPIRATIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
