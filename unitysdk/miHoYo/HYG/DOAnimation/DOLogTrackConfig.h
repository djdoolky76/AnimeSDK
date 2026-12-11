#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xB7B6B80)
#define MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B6AC0)
#define MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xB7B6DA0)
#define MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0xB7B6CE0)
#define MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xB7B6C40)
#define MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B6E60)
#define MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B6AB0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOLogTrackConfig_TypeDefinitionIndex = 8833;

	class DOLogTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::System::Int32 layerIndex; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_DURATION_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_VALID_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_START_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGTRACKCONFIG_ISLOOP_OFFSET))(this);
		}
	};
}
