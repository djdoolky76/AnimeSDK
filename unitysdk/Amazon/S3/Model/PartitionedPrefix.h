#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class PartitionDateSource; }

#define AMAZON_S3_MODEL_PARTITIONEDPREFIX_GET_PARTITIONDATESOURCE_OFFSET UNITYSDK_OFFSET(0xD6843F0)
#define AMAZON_S3_MODEL_PARTITIONEDPREFIX_ISSETPARTITIONDATESOURCE_OFFSET UNITYSDK_OFFSET(0xD684340)
#define AMAZON_S3_MODEL_PARTITIONEDPREFIX_SET_PARTITIONDATESOURCE_OFFSET UNITYSDK_OFFSET(0xD684330)
#define AMAZON_S3_MODEL_PARTITIONEDPREFIX__CTOR_OFFSET UNITYSDK_OFFSET(0xD684400)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PartitionedPrefix_TypeDefinitionIndex = 52963;

	class PartitionedPrefix : public ::System::Object
	{
	public:
		::Amazon::S3::PartitionDateSource* _partitionDateSource; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTITIONEDPREFIX__CTOR_OFFSET))(this);
		}

		::System::Void set_PartitionDateSource(::Amazon::S3::PartitionDateSource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::PartitionDateSource*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTITIONEDPREFIX_SET_PARTITIONDATESOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetPartitionDateSource()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTITIONEDPREFIX_ISSETPARTITIONDATESOURCE_OFFSET))(this);
		}

		::Amazon::S3::PartitionDateSource* get_PartitionDateSource()
		{
			return ((::Amazon::S3::PartitionDateSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PARTITIONEDPREFIX_GET_PARTITIONDATESOURCE_OFFSET))(this);
		}
	};
}
