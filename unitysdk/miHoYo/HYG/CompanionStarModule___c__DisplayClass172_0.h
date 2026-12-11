#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class CompanionStarModule; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS172_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D2530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass172_0_TypeDefinitionIndex = 23778;

	class CompanionStarModule___c__DisplayClass172_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::CompanionStarModule* __4__this; // 0x10
		::System::UInt32 npcId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS172_0__CTOR_OFFSET))(this);
		}
	};
}
