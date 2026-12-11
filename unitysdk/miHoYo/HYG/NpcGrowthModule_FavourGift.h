#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_NPCGROWTHMODULE_FAVOURGIFT__CTOR_OFFSET UNITYSDK_OFFSET(0x9D1B800)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_FavourGift_TypeDefinitionIndex = 22799;

	class NpcGrowthModule_FavourGift : public ::System::Object
	{
	public:
		::System::UInt32 itemId; // 0x10
		::System::UInt32 count; // 0x14

		::System::Void _ctor(::System::UInt32 B02D9A54DB0AAF1A, ::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_FAVOURGIFT__CTOR_OFFSET))(this, B02D9A54DB0AAF1A, A8641AFB2F850245);
		}
	};
}
