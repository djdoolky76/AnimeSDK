#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class FilterRule; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERRULEUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD783E20)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERRULEUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD783E70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERRULEUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD792190)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERRULEUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD792180)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int FilterRuleUnmarshaller_TypeDefinitionIndex = 53708;

	class FilterRuleUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::FilterRuleUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::FilterRuleUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(FilterRuleUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3D28, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERRULEUNMARSHALLER__CTOR_OFFSET))(this);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::FilterRuleUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::FilterRuleUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERRULEUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::FilterRule* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::FilterRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERRULEUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::FilterRule* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::FilterRule*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_FILTERRULEUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
