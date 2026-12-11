#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYUNLOCKHUDTIPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1CB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_StarBayUnlockHudTipData_TypeDefinitionIndex = 23772;

	class CompanionStarModule_StarBayUnlockHudTipData : public ::System::Object
	{
	public:
		::System::String* tipText; // 0x10
		::System::UInt32 npcId; // 0x18
		::System::Single showDuration; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYUNLOCKHUDTIPDATA__CTOR_OFFSET))(this);
		}
	};
}
