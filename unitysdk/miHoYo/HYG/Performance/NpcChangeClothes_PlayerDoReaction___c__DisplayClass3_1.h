#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayerClearResult.h"

#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_1__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B9B80)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_1__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xC6B9B90)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_1__INVOKE_B__2_OFFSET UNITYSDK_OFFSET(0xC6B9C00)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcChangeClothes_PlayerDoReaction___c__DisplayClass3_1_TypeDefinitionIndex = 13791;

	class NpcChangeClothes_PlayerDoReaction___c__DisplayClass3_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Int32 timeoutCo; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::Entity playerEntity; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_1__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_1__INVOKE_B__1_OFFSET))(this);
		}

		::System::Void _Invoke_b__2(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_PLAYERDOREACTION___C__DISPLAYCLASS3_1__INVOKE_B__2_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
