#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class S3TablesDestinationResult; }

#define AMAZON_S3_MODEL_METADATATABLECONFIGURATIONRESULT_GET_S3TABLESDESTINATIONRESULT_OFFSET UNITYSDK_OFFSET(0xD75E080)
#define AMAZON_S3_MODEL_METADATATABLECONFIGURATIONRESULT_SET_S3TABLESDESTINATIONRESULT_OFFSET UNITYSDK_OFFSET(0xD75E070)
#define AMAZON_S3_MODEL_METADATATABLECONFIGURATIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD75E090)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetadataTableConfigurationResult_TypeDefinitionIndex = 53551;

	class MetadataTableConfigurationResult : public ::System::Object
	{
	public:
		::Amazon::S3::Model::S3TablesDestinationResult* s3TablesDestinationResult; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATATABLECONFIGURATIONRESULT__CTOR_OFFSET))(this);
		}

		::System::Void set_S3TablesDestinationResult(::Amazon::S3::Model::S3TablesDestinationResult* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3TablesDestinationResult*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATATABLECONFIGURATIONRESULT_SET_S3TABLESDESTINATIONRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::S3TablesDestinationResult* get_S3TablesDestinationResult()
		{
			return ((::Amazon::S3::Model::S3TablesDestinationResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATATABLECONFIGURATIONRESULT_GET_S3TABLESDESTINATIONRESULT_OFFSET))(this);
		}
	};
}
