#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/NPCSphereLand_NpcRandomATLGroup.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG { class NPCSphereLand; }

#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS36_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFAAB0)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS36_0__PLAYRANDOMATL_B__0_OFFSET UNITYSDK_OFFSET(0xCBFAAC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand___c__DisplayClass36_0_TypeDefinitionIndex = 15668;

	class NPCSphereLand___c__DisplayClass36_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCSphereLand* __4__this; // 0x10
		::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* onEnd; // 0x18
		::miHoYo::HYG::NPCSphereLand_NpcRandomATLGroup randomTag; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS36_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayRandomATL_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS36_0__PLAYRANDOMATL_B__0_OFFSET))(this);
		}
	};
}
