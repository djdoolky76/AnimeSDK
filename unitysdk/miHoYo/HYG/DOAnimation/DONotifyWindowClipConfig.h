#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOStateClipConfig.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DONOTIFYWINDOWCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA80A100)
#define MIHOYO_HYG_DOANIMATION_DONOTIFYWINDOWCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA80A240)
#define MIHOYO_HYG_DOANIMATION_DONOTIFYWINDOWCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA80A260)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DONotifyWindowClipConfig_TypeDefinitionIndex = 3070;

	class DONotifyWindowClipConfig : public ::miHoYo::HYG::DOAnimation::DOStateClipConfig
	{
	public:
		::System::String* eventName; // 0x38
		::System::String* stringArg; // 0x40
		::System::Int32 intArg; // 0x48
		::System::Single floatArg; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOTIFYWINDOWCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOTIFYWINDOWCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DONOTIFYWINDOWCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
