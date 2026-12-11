#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAnimationContextBinder.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOATLPLAYERTRACKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9E86E0)
#define MIHOYO_HYG_DOATLPLAYERTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E87E0)
#define MIHOYO_HYG_DOATLPLAYERTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9E8870)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DOATLPlayerTrackConfig_TypeDefinitionIndex = 500;

	class DOATLPlayerTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::miHoYo::HYG::DOAnimation::DOAnimationContextBinder binder; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERTRACKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOATLPLAYERTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
