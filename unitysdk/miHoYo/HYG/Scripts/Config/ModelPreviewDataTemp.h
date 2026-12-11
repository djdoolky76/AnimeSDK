#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewData; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATATEMP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B5C8A0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATATEMP__CTOR_OFFSET UNITYSDK_OFFSET(0x8B5C9C0)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewDataTemp_TypeDefinitionIndex = 20559;

	class ModelPreviewDataTemp : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Int32 id; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Scripts::Config::ModelPreviewData* cfg; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATATEMP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWDATATEMP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
