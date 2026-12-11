#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DitherPart.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xCA93DF0)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA93F70)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xCA94070)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_START_OFFSET UNITYSDK_OFFSET(0xCA94110)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xCA93E90)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCA93F30)
#define MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA93F60)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOBodyDitherClipConfig_TypeDefinitionIndex = 1571;

	class DOBodyDitherClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::DOAnimation::DitherPart part; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_DURATION_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOBODYDITHERCLIPCONFIG_START_OFFSET))(this);
		}
	};
}
