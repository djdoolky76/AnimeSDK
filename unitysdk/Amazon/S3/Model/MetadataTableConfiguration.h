#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class S3TablesDestination; }

#define AMAZON_S3_MODEL_METADATATABLECONFIGURATION_GET_S3TABLESDESTINATION_OFFSET UNITYSDK_OFFSET(0xD7C5480)
#define AMAZON_S3_MODEL_METADATATABLECONFIGURATION_ISSETS3TABLESDESTINATION_OFFSET UNITYSDK_OFFSET(0xD7C5490)
#define AMAZON_S3_MODEL_METADATATABLECONFIGURATION_SET_S3TABLESDESTINATION_OFFSET UNITYSDK_OFFSET(0xD7C54B0)
#define AMAZON_S3_MODEL_METADATATABLECONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C54A0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int MetadataTableConfiguration_TypeDefinitionIndex = 53790;

	class MetadataTableConfiguration : public ::System::Object
	{
	public:
		::Amazon::S3::Model::S3TablesDestination* s3TablesDestination; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATATABLECONFIGURATION__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::S3TablesDestination* get_S3TablesDestination()
		{
			return ((::Amazon::S3::Model::S3TablesDestination*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATATABLECONFIGURATION_GET_S3TABLESDESTINATION_OFFSET))(this);
		}

		::System::Boolean IsSetS3TablesDestination()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATATABLECONFIGURATION_ISSETS3TABLESDESTINATION_OFFSET))(this);
		}

		::System::Void set_S3TablesDestination(::Amazon::S3::Model::S3TablesDestination* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3TablesDestination*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_METADATATABLECONFIGURATION_SET_S3TABLESDESTINATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
