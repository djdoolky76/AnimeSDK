#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class InventoryConfiguration; }

#define AMAZON_S3_MODEL_GETBUCKETINVENTORYCONFIGURATIONRESPONSE_GET_INVENTORYCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7D12A0)
#define AMAZON_S3_MODEL_GETBUCKETINVENTORYCONFIGURATIONRESPONSE_ISSETINVENTORYCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7D12B0)
#define AMAZON_S3_MODEL_GETBUCKETINVENTORYCONFIGURATIONRESPONSE_SET_INVENTORYCONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD7D12C0)
#define AMAZON_S3_MODEL_GETBUCKETINVENTORYCONFIGURATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D1290)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketInventoryConfigurationResponse_TypeDefinitionIndex = 53849;

	class GetBucketInventoryConfigurationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::InventoryConfiguration* inventoryConfiguration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETINVENTORYCONFIGURATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::InventoryConfiguration* get_InventoryConfiguration()
		{
			return ((::Amazon::S3::Model::InventoryConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETINVENTORYCONFIGURATIONRESPONSE_GET_INVENTORYCONFIGURATION_OFFSET))(this);
		}

		::System::Boolean IsSetInventoryConfiguration()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETINVENTORYCONFIGURATIONRESPONSE_ISSETINVENTORYCONFIGURATION_OFFSET))(this);
		}

		::System::Void set_InventoryConfiguration(::Amazon::S3::Model::InventoryConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::InventoryConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETINVENTORYCONFIGURATIONRESPONSE_SET_INVENTORYCONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
