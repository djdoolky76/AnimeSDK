#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_OPORDERDELIVERYREWARDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xBCAE8A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OpOrderDeliveryRewardItem_TypeDefinitionIndex = 10424;

	class OpOrderDeliveryRewardItem : public ::System::Object
	{
	public:
		::System::UInt32 count; // 0x10
		::System::UInt32 id; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OPORDERDELIVERYREWARDITEM__CTOR_OFFSET))(this);
		}
	};
}
