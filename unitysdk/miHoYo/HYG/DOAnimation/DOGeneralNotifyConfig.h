#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACDFC30)
#define MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xACDFC00)
#define MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACDFC20)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOGeneralNotifyConfig_TypeDefinitionIndex = 4908;

	class DOGeneralNotifyConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* stringArg; // 0x38
		::System::String* eventName; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x48
		::System::Boolean shouldSendRemote; // 0x4C
		::System::Boolean sendTag; // 0x4D
		::System::Boolean isGlobal; // 0x4E
		::System::Byte _padding0[0x1];
		::System::Int32 intArg; // 0x50
		::System::Single floatArg; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALNOTIFYCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
