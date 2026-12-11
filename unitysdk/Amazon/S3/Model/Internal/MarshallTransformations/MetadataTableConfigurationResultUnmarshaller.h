#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class MetadataTableConfigurationResult; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METADATATABLECONFIGURATIONRESULTUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD6A8460)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METADATATABLECONFIGURATIONRESULTUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6A84B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METADATATABLECONFIGURATIONRESULTUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD6A8450)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METADATATABLECONFIGURATIONRESULTUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A8440)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int MetadataTableConfigurationResultUnmarshaller_TypeDefinitionIndex = 53044;

	class MetadataTableConfigurationResultUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::MetadataTableConfigurationResultUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::MetadataTableConfigurationResultUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(MetadataTableConfigurationResultUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x31F0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METADATATABLECONFIGURATIONRESULTUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::MetadataTableConfigurationResult* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::MetadataTableConfigurationResult*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METADATATABLECONFIGURATIONRESULTUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::MetadataTableConfigurationResultUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::MetadataTableConfigurationResultUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METADATATABLECONFIGURATIONRESULTUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::MetadataTableConfigurationResult* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::MetadataTableConfigurationResult*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_METADATATABLECONFIGURATIONRESULTUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
