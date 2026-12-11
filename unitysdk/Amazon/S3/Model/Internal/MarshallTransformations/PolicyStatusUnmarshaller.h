#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class PolicyStatus; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_POLICYSTATUSUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD70EF60)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_POLICYSTATUSUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD70EF50)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_POLICYSTATUSUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD70ECE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_POLICYSTATUSUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD70EF40)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int PolicyStatusUnmarshaller_TypeDefinitionIndex = 53346;

	class PolicyStatusUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::PolicyStatusUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::PolicyStatusUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(PolicyStatusUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3EF0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_POLICYSTATUSUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::PolicyStatus* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::PolicyStatus*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_POLICYSTATUSUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::PolicyStatus* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::PolicyStatus*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_POLICYSTATUSUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::PolicyStatusUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::PolicyStatusUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_POLICYSTATUSUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
