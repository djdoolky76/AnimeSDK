#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B9760)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC6B9940)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcChangeClothes_PlayerDoReaction___c__DisplayClass3_0_TypeDefinitionIndex = 13790;

	class NpcChangeClothes_PlayerDoReaction___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::System::UInt64 playerGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET))(this);
		}
	};
}
