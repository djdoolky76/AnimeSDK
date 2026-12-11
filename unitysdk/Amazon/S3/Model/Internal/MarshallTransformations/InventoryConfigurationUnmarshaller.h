#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class InventoryConfiguration; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYCONFIGURATIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD74BE10)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYCONFIGURATIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD74BE70)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYCONFIGURATIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD74BE00)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYCONFIGURATIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD74BE60)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int InventoryConfigurationUnmarshaller_TypeDefinitionIndex = 53488;

	class InventoryConfigurationUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::InventoryConfigurationUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::InventoryConfigurationUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(InventoryConfigurationUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x3E48, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYCONFIGURATIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::InventoryConfiguration* Unmarshall(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::InventoryConfiguration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYCONFIGURATIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::InventoryConfigurationUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::InventoryConfigurationUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYCONFIGURATIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::InventoryConfiguration* Unmarshall_1(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::InventoryConfiguration*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYCONFIGURATIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
