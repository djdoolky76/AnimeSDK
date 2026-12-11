#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0x8A0D5D0)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A0D500)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0x8A0D7C0)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_START_OFFSET UNITYSDK_OFFSET(0x8A0D720)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0x8A0D670)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A0D4E0)
#define MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A0D710)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOWingVisibilityClipConfig_TypeDefinitionIndex = 20161;

	class DOWingVisibilityClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Boolean isLoop; // 0x38
		::System::Boolean showEffWing; // 0x39

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_DURATION_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_VALID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_START_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOWINGVISIBILITYCLIPCONFIG_ISLOOP_OFFSET))(this);
		}
	};
}
