#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace miHoYo::HYG { class NPCSphereLand; }

#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS168_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFA690)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS168_0__SHOWGROWTHEFFECT_B__0_OFFSET UNITYSDK_OFFSET(0xCBFA6A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand___c__DisplayClass168_0_TypeDefinitionIndex = 15663;

	class NPCSphereLand___c__DisplayClass168_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCSphereLand* __4__this; // 0x10
		::System::UInt32 newLevel; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS168_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowGrowthEffect_b__0(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS168_0__SHOWGROWTHEFFECT_B__0_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
