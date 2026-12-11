#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class LifecycleRuleNoncurrentVersionTransition; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONTRANSITIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD75DA60)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONTRANSITIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD75DAD0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONTRANSITIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD75DAC0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONTRANSITIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD75DAB0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int LifecycleRuleNoncurrentVersionTransitionUnmarshaller_TypeDefinitionIndex = 53549;

	class LifecycleRuleNoncurrentVersionTransitionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleRuleNoncurrentVersionTransitionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleRuleNoncurrentVersionTransitionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(LifecycleRuleNoncurrentVersionTransitionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3E60, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONTRANSITIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleRuleNoncurrentVersionTransitionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::LifecycleRuleNoncurrentVersionTransitionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONTRANSITIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONTRANSITIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::LifecycleRuleNoncurrentVersionTransition*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_LIFECYCLERULENONCURRENTVERSIONTRANSITIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
