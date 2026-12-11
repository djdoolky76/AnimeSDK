#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA699640)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xA699750)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_DURATION_OFFSET UNITYSDK_OFFSET(0xA6995A0)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_START_OFFSET UNITYSDK_OFFSET(0xA699810)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xA6998B0)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA6997F0)
#define MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA699740)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOLogClipConfig_TypeDefinitionIndex = 25596;

	class DOLogClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* message; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single miHoYo_HYG_IDOActionBlockProvider_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_DURATION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Single miHoYo_HYG_IDOActionBlockProvider_Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_MIHOYO_HYG_IDOACTIONBLOCKPROVIDER_START_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOLOGCLIPCONFIG_VALID_OFFSET))(this);
		}
	};
}
