#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcGrowthLevelUpRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS222_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D2650)
#define MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS222_0__NPCGROWTHLEVELUP_B__0_OFFSET UNITYSDK_OFFSET(0xA0D2660)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule___c__DisplayClass222_0_TypeDefinitionIndex = 23782;

	class CompanionStarModule___c__DisplayClass222_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::NpcGrowthLevelUpRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS222_0__CTOR_OFFSET))(this);
		}

		::System::Void _NpcGrowthLevelUp_b__0(::Proto::NpcGrowthLevelUpRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE___C__DISPLAYCLASS222_0__NPCGROWTHLEVELUP_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
