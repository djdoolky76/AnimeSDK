#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class ErrorDetails; }
namespace Amazon::S3::Model { class MetadataTableConfigurationResult; }
namespace System { class String; }

#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_GET_ERROR_OFFSET UNITYSDK_OFFSET(0xD708310)
#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_GET_METADATATABLECONFIGURATIONRESULT_OFFSET UNITYSDK_OFFSET(0xD708300)
#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD708350)
#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_SET_ERROR_OFFSET UNITYSDK_OFFSET(0xD708330)
#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_SET_METADATATABLECONFIGURATIONRESULT_OFFSET UNITYSDK_OFFSET(0xD708320)
#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD708340)
#define AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD708360)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketMetadataTableConfigurationResult_TypeDefinitionIndex = 53324;

	class GetBucketMetadataTableConfigurationResult : public ::System::Object
	{
	public:
		::System::String* metadataTableStatus; // 0x10
		::Amazon::S3::Model::ErrorDetails* errorDetails; // 0x18
		::Amazon::S3::Model::MetadataTableConfigurationResult* metadataTableConfigurationResult; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::MetadataTableConfigurationResult* get_MetadataTableConfigurationResult()
		{
			return ((::Amazon::S3::Model::MetadataTableConfigurationResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_GET_METADATATABLECONFIGURATIONRESULT_OFFSET))(this);
		}

		::Amazon::S3::Model::ErrorDetails* get_Error()
		{
			return ((::Amazon::S3::Model::ErrorDetails*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_GET_ERROR_OFFSET))(this);
		}

		::System::Void set_MetadataTableConfigurationResult(::Amazon::S3::Model::MetadataTableConfigurationResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetadataTableConfigurationResult*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_SET_METADATATABLECONFIGURATIONRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Error(::Amazon::S3::Model::ErrorDetails* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ErrorDetails*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_SET_ERROR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Status(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Status()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETMETADATATABLECONFIGURATIONRESULT_GET_STATUS_OFFSET))(this);
		}
	};
}
