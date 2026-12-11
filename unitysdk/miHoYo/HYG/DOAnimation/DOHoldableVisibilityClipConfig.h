#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC79FE0)
#define MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xCC79FB0)
#define MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC79FD0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOHoldableVisibilityClipConfig_TypeDefinitionIndex = 15835;

	class DOHoldableVisibilityClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Boolean ensureTriggerOnEnd; // 0x38
		::System::Boolean restoreOnEnd; // 0x39
		::System::Boolean hideHoldable; // 0x3A
		::System::Boolean onlyHideEntityAtStart; // 0x3B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOHOLDABLEVISIBILITYCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
