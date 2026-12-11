#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD425A0)
#define MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCD426D0)
#define MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD42700)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOSocketEntityVisiblityClipConfig_TypeDefinitionIndex = 16145;

	class DOSocketEntityVisiblityClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* socketName; // 0x38
		::System::Boolean restoreOnEnd; // 0x40
		::System::Boolean ensureTriggerOnEnd; // 0x41
		::System::Boolean hideEntity; // 0x42
		::System::Boolean onlyHideEntityAtStart; // 0x43

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSOCKETENTITYVISIBLITYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
