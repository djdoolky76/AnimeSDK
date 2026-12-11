#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Encryption/CryptoStorageMode.h"
#include "unitysdk/Amazon/S3/AmazonS3Config.h"

#define AMAZON_S3_ENCRYPTION_AMAZONS3CRYPTOCONFIGURATION_GET_STORAGEMODE_OFFSET UNITYSDK_OFFSET(0xD6B3100)
#define AMAZON_S3_ENCRYPTION_AMAZONS3CRYPTOCONFIGURATION_SET_STORAGEMODE_OFFSET UNITYSDK_OFFSET(0xD6B30F0)
#define AMAZON_S3_ENCRYPTION_AMAZONS3CRYPTOCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AE070)

namespace Amazon::S3::Encryption
{
	inline static constexpr unsigned int AmazonS3CryptoConfiguration_TypeDefinitionIndex = 53086;

	class AmazonS3CryptoConfiguration : public ::Amazon::S3::AmazonS3Config
	{
	public:
		::Amazon::S3::Encryption::CryptoStorageMode _StorageMode_k__BackingField; // 0x178

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3CRYPTOCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Void set_StorageMode(::Amazon::S3::Encryption::CryptoStorageMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Encryption::CryptoStorageMode))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3CRYPTOCONFIGURATION_SET_STORAGEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Encryption::CryptoStorageMode get_StorageMode()
		{
			return ((::Amazon::S3::Encryption::CryptoStorageMode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_AMAZONS3CRYPTOCONFIGURATION_GET_STORAGEMODE_OFFSET))(this);
		}
	};
}
