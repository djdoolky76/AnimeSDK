#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarBehaviorId; }

#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB427B90)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB427CB0)
#define MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB427CD0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOMoveLimitClipConfig_TypeDefinitionIndex = 826;

	class DOMoveLimitClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarBehaviorId* behaviorID; // 0x38
		::System::Boolean lockPos; // 0x40
		::System::Boolean lockRot; // 0x41

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOMOVELIMITCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
