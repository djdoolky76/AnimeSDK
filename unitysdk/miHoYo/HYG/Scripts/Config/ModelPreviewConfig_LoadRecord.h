#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_LOADRECORD_DESCRIBE_OFFSET UNITYSDK_OFFSET(0xD09AC10)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_LOADRECORD_GET_LAYERLABEL_OFFSET UNITYSDK_OFFSET(0xD09FAF0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_LOADRECORD_GET_TOTALMS_OFFSET UNITYSDK_OFFSET(0xD09AC00)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewConfig_LoadRecord_TypeDefinitionIndex = 17164;

	struct alignas(8) ModelPreviewConfig_LoadRecord
	{
		::System::String* Layer; // 0x10
		::System::String* Path; // 0x18
		::System::Boolean Success; // 0x20
		::System::Byte _padding0[0x7];
		::System::Double ParseMs; // 0x28
		::System::Double PostMs; // 0x30
		::System::Int64 AllocBytes; // 0x38
		::System::Int32 Entries; // 0x40
		::System::Byte _padding1[0x4];
		::System::String* Detail; // 0x48
		::System::String* Source; // 0x50
		::System::DateTime Time; // 0x58

		::System::Double get_TotalMs()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_LOADRECORD_GET_TOTALMS_OFFSET))(this);
		}

		::System::String* get_LayerLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_LOADRECORD_GET_LAYERLABEL_OFFSET))(this);
		}

		::System::String* Describe()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_LOADRECORD_DESCRIBE_OFFSET))(this);
		}
	};
}
