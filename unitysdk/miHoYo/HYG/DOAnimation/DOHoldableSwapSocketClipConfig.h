#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/AvatarHandSocket.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD06300)
#define MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAD06430)
#define MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD06420)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHoldableSwapSocketClipConfig_TypeDefinitionIndex = 4948;

	class DOHoldableSwapSocketClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::Entities::AvatarHandSocket fromSocket; // 0x38
		::miHoYo::HYG::Entities::AvatarHandSocket toSocket; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLESWAPSOCKETCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
