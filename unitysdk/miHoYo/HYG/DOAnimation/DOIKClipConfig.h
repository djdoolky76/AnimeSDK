#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/IKClipControlType.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOIKCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD013890)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD0139C0)
#define MIHOYO_HYG_DOANIMATION_DOIKCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD0139B0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOIKClipConfig_TypeDefinitionIndex = 1711;

	class DOIKClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::Single fadeOutTime; // 0x38
		::miHoYo::HYG::DOAnimation::IKClipControlType ikControlType; // 0x3C
		::System::Single fadeInTime; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOIKCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
