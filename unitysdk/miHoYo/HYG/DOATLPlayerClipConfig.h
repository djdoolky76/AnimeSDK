#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOATLPLAYERCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC194DC0)
#define MIHOYO_HYG_DOATLPLAYERCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC194D90)
#define MIHOYO_HYG_DOATLPLAYERCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC194DB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOATLPlayerClipConfig_TypeDefinitionIndex = 11817;

	class DOATLPlayerClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* ATLName; // 0x38
		::System::String* socketName; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
