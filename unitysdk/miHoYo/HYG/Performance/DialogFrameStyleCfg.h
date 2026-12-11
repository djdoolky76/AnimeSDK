#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogFrameLoadMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xCCFE740)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLECFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCCFE5F0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLECFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCCFE7E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogFrameStyleCfg_TypeDefinitionIndex = 16049;

	class DialogFrameStyleCfg : public ::System::Object
	{
	public:
		::System::String* bindFieldName; // 0x10
		::System::String* name; // 0x18
		::System::String* prefabPath; // 0x20
		::System::UInt32 id; // 0x28
		::miHoYo::HYG::Performance::DialogFrameLoadMode loadMode; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLECFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLECFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGFRAMESTYLECFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
