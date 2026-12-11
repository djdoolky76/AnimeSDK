#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class IntelligentTieringConfiguration; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGCONFIGURATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD773360)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGCONFIGURATIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD773350)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGCONFIGURATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD772C90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGCONFIGURATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7733B0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int IntelligentTieringConfigurationUnmarshaller_TypeDefinitionIndex = 53619;

	class IntelligentTieringConfigurationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::IntelligentTieringConfigurationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::IntelligentTieringConfigurationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(IntelligentTieringConfigurationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3E40, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGCONFIGURATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::IntelligentTieringConfiguration* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::IntelligentTieringConfiguration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGCONFIGURATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::Amazon::S3::Model::IntelligentTieringConfiguration* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::IntelligentTieringConfiguration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGCONFIGURATIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::IntelligentTieringConfigurationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::IntelligentTieringConfigurationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INTELLIGENTTIERINGCONFIGURATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}
	};
}
