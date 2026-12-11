#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class NpcIncreaseFavorRsp; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS134_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9D15C20)
#define MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS134_0__NPCINCREASEFAVOR_B__0_OFFSET UNITYSDK_OFFSET(0x9D1CCC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule___c__DisplayClass134_0_TypeDefinitionIndex = 22805;

	class NpcGrowthModule___c__DisplayClass134_0 : public ::System::Object
	{
	public:
		::System::Action_1<::Proto::NpcIncreaseFavorRsp*>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS134_0__CTOR_OFFSET))(this);
		}

		::System::Void _NpcIncreaseFavor_b__0(::Proto::NpcIncreaseFavorRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE___C__DISPLAYCLASS134_0__NPCINCREASEFAVOR_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
