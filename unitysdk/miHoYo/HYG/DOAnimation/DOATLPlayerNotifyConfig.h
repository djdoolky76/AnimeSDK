#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3892F0)
#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA3892C0)
#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA3892E0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOATLPlayerNotifyConfig_TypeDefinitionIndex = 24695;

	class DOATLPlayerNotifyConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* ATLName; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x40
		::System::Boolean isStoping; // 0x44
		::System::Boolean pauseAtEnd; // 0x45

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
