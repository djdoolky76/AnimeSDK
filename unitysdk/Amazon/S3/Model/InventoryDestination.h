#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class InventoryS3BucketDestination; }

#define AMAZON_S3_MODEL_INVENTORYDESTINATION_GET_S3BUCKETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD6BCA00)
#define AMAZON_S3_MODEL_INVENTORYDESTINATION_ISSETS3BUCKETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD6BCA10)
#define AMAZON_S3_MODEL_INVENTORYDESTINATION_SET_S3BUCKETDESTINATION_OFFSET UNITYSDK_OFFSET(0xD6BCA20)
#define AMAZON_S3_MODEL_INVENTORYDESTINATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD694330)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int InventoryDestination_TypeDefinitionIndex = 53125;

	class InventoryDestination : public ::System::Object
	{
	public:
		::Amazon::S3::Model::InventoryS3BucketDestination* inventoryS3BucketDestination; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYDESTINATION__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::InventoryS3BucketDestination* get_S3BucketDestination()
		{
			return ((::Amazon::S3::Model::InventoryS3BucketDestination*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYDESTINATION_GET_S3BUCKETDESTINATION_OFFSET))(this);
		}

		::System::Boolean isSetS3BucketDestination()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYDESTINATION_ISSETS3BUCKETDESTINATION_OFFSET))(this);
		}

		::System::Void set_S3BucketDestination(::Amazon::S3::Model::InventoryS3BucketDestination* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::InventoryS3BucketDestination*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYDESTINATION_SET_S3BUCKETDESTINATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
