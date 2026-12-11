#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { class JsonUnmarshallerContext; }
namespace Amazon::Runtime::Internal::Transform { class XmlUnmarshallerContext; }
namespace Amazon::S3::Model { class InventoryEncryption; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYENCRYPTIONUNMARSHALLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD694E90)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYENCRYPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET UNITYSDK_OFFSET(0xD6E79B0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYENCRYPTIONUNMARSHALLER_UNMARSHALL_OFFSET UNITYSDK_OFFSET(0xD694EE0)
#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYENCRYPTIONUNMARSHALLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E79A0)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int InventoryEncryptionUnmarshaller_TypeDefinitionIndex = 53302;

	class InventoryEncryptionUnmarshaller : public ::System::Object
	{
	public:
		static ::Amazon::S3::Model::Internal::MarshallTransformations::InventoryEncryptionUnmarshaller** StaticGet__instance()
		{
			return (::Amazon::S3::Model::Internal::MarshallTransformations::InventoryEncryptionUnmarshaller**)Il2CppClass::FromTypeDefinitionIndex(InventoryEncryptionUnmarshaller_TypeDefinitionIndex)->GetStaticField(0x31A0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYENCRYPTIONUNMARSHALLER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::InventoryEncryption* Unmarshall(::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::InventoryEncryption*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::XmlUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYENCRYPTIONUNMARSHALLER_UNMARSHALL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		static ::Amazon::S3::Model::Internal::MarshallTransformations::InventoryEncryptionUnmarshaller* get_Instance()
		{
			return ((::Amazon::S3::Model::Internal::MarshallTransformations::InventoryEncryptionUnmarshaller*(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYENCRYPTIONUNMARSHALLER_GET_INSTANCE_OFFSET))();
		}

		::Amazon::S3::Model::InventoryEncryption* Unmarshall_1(::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext* EFF8DE3240CAF48C)
		{
			return ((::Amazon::S3::Model::InventoryEncryption*(*)(::PVOID, ::Amazon::Runtime::Internal::Transform::JsonUnmarshallerContext*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_INVENTORYENCRYPTIONUNMARSHALLER_UNMARSHALL_1_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
