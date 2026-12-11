#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTCLIPCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB476460)
#define MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTCLIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB476530)
#define MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB476550)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DoSendEventOnReceiveEventClipConfig_TypeDefinitionIndex = 7487;

	class DoSendEventOnReceiveEventClipConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag receiveChannel; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag sendChannel; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTCLIPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTCLIPCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOSENDEVENTONRECEIVEEVENTCLIPCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
