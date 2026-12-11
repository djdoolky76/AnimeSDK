#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class PartitionedPrefix; }
namespace Amazon::S3::Model { class SimplePrefix; }

#define AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_GET_PARTITIONEDPREFIX_OFFSET UNITYSDK_OFFSET(0xD7D2DB0)
#define AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_GET_SIMPLEPREFIX_OFFSET UNITYSDK_OFFSET(0xD7D2DC0)
#define AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_ISSETPARTITIONEDPREFIX_OFFSET UNITYSDK_OFFSET(0xD7D2D90)
#define AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_ISSETSIMPLEPREFIX_OFFSET UNITYSDK_OFFSET(0xD7D2D60)
#define AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_SET_PARTITIONEDPREFIX_OFFSET UNITYSDK_OFFSET(0xD7D2D80)
#define AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_SET_SIMPLEPREFIX_OFFSET UNITYSDK_OFFSET(0xD7D2D70)
#define AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT__CTOR_OFFSET UNITYSDK_OFFSET(0xD7D2DA0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int TargetObjectKeyFormat_TypeDefinitionIndex = 53859;

	class TargetObjectKeyFormat : public ::System::Object
	{
	public:
		::Amazon::S3::Model::PartitionedPrefix* _partitionedPrefix; // 0x10
		::Amazon::S3::Model::SimplePrefix* _simplePrefix; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetSimplePrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_ISSETSIMPLEPREFIX_OFFSET))(this);
		}

		::System::Void set_SimplePrefix(::Amazon::S3::Model::SimplePrefix* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::SimplePrefix*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_SET_SIMPLEPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PartitionedPrefix(::Amazon::S3::Model::PartitionedPrefix* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::PartitionedPrefix*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_SET_PARTITIONEDPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetPartitionedPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_ISSETPARTITIONEDPREFIX_OFFSET))(this);
		}

		::Amazon::S3::Model::PartitionedPrefix* get_PartitionedPrefix()
		{
			return ((::Amazon::S3::Model::PartitionedPrefix*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_GET_PARTITIONEDPREFIX_OFFSET))(this);
		}

		::Amazon::S3::Model::SimplePrefix* get_SimplePrefix()
		{
			return ((::Amazon::S3::Model::SimplePrefix*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TARGETOBJECTKEYFORMAT_GET_SIMPLEPREFIX_OFFSET))(this);
		}
	};
}
