#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class SSEKMS; }
namespace Amazon::S3::Model { class SSES3; }

#define AMAZON_S3_MODEL_INVENTORYENCRYPTION_GET_SSEKMS_OFFSET UNITYSDK_OFFSET(0xD780270)
#define AMAZON_S3_MODEL_INVENTORYENCRYPTION_GET_SSES3_OFFSET UNITYSDK_OFFSET(0xD780250)
#define AMAZON_S3_MODEL_INVENTORYENCRYPTION_ISSETSSEKMS_OFFSET UNITYSDK_OFFSET(0xD780210)
#define AMAZON_S3_MODEL_INVENTORYENCRYPTION_ISSETSSES3_OFFSET UNITYSDK_OFFSET(0xD780230)
#define AMAZON_S3_MODEL_INVENTORYENCRYPTION_SET_SSEKMS_OFFSET UNITYSDK_OFFSET(0xD780220)
#define AMAZON_S3_MODEL_INVENTORYENCRYPTION_SET_SSES3_OFFSET UNITYSDK_OFFSET(0xD780260)
#define AMAZON_S3_MODEL_INVENTORYENCRYPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD780240)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int InventoryEncryption_TypeDefinitionIndex = 53660;

	class InventoryEncryption : public ::System::Object
	{
	public:
		::Amazon::S3::Model::SSES3* sSES3; // 0x10
		::Amazon::S3::Model::SSEKMS* sSEKms; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYENCRYPTION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetSSEKMS()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYENCRYPTION_ISSETSSEKMS_OFFSET))(this);
		}

		::System::Void set_SSEKMS(::Amazon::S3::Model::SSEKMS* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::SSEKMS*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYENCRYPTION_SET_SSEKMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetSSES3()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYENCRYPTION_ISSETSSES3_OFFSET))(this);
		}

		::Amazon::S3::Model::SSES3* get_SSES3()
		{
			return ((::Amazon::S3::Model::SSES3*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYENCRYPTION_GET_SSES3_OFFSET))(this);
		}

		::System::Void set_SSES3(::Amazon::S3::Model::SSES3* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::SSES3*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYENCRYPTION_SET_SSES3_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::SSEKMS* get_SSEKMS()
		{
			return ((::Amazon::S3::Model::SSEKMS*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYENCRYPTION_GET_SSEKMS_OFFSET))(this);
		}
	};
}
