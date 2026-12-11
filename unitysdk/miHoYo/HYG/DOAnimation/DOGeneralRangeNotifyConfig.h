#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/DOActionClipConfigBase.h"

namespace System { class String; }

#define MIHOYO_HYG_DOANIMATION_DOGENERALRANGENOTIFYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3BF660)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOGeneralRangeNotifyConfig_TypeDefinitionIndex = 12660;

	class DOGeneralRangeNotifyConfig : public ::miHoYo::HYG::DOActionClipConfigBase
	{
	public:
		::System::String* stringArg; // 0x38
		::System::String* eventName; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x48
		::System::Boolean sendTag; // 0x4C
		::System::Byte _padding0[0x3];
		::System::Single floatArg; // 0x50
		::System::Int32 intArg; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOGENERALRANGENOTIFYCONFIG__CTOR_OFFSET))(this);
		}
	};
}
