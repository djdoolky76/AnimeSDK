#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_BUYITEMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBC49530)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuyItemInfo_TypeDefinitionIndex = 10367;

	class BuyItemInfo : public ::System::Object
	{
	public:
		::System::UInt64 buyItemGuid; // 0x10
		::System::UInt32 buyItemConfigId; // 0x18
		::System::UInt32 buyNum; // 0x1C
		::System::UInt32 npcId; // 0x20
		::System::UInt32 oneBuyPrice; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUYITEMINFO__CTOR_OFFSET))(this);
		}
	};
}
