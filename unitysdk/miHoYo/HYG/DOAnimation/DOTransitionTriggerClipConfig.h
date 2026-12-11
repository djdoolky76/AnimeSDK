#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DOAnimation { class ConditionTransition; }

#define MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERCLIPCONFIG_COPY_OFFSET UNITYSDK_OFFSET(0x85E4860)
#define MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85E4700)
#define MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x85E4800)
#define MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x85E46F0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOTransitionTriggerClipConfig_TypeDefinitionIndex = 169;

	class DOTransitionTriggerClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::DOAnimation::ConditionTransition* transition; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Copy(::miHoYo::HYG::DOAnimation::DOTransitionTriggerClipConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::DOTransitionTriggerClipConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOTRANSITIONTRIGGERCLIPCONFIG_COPY_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
