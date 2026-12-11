#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYTRACKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFD6E00)
#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBFD6D60)
#define MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFD6DF0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOATLPlayerNotifyTrackConfig_TypeDefinitionIndex = 1249;

	class DOATLPlayerNotifyTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::String* socketName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOATLPLAYERNOTIFYTRACKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
