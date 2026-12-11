#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SELLITEMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9E3A5B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SellItemInfo_TypeDefinitionIndex = 23145;

	class SellItemInfo : public ::System::Object
	{
	public:
		::System::UInt32 oneItemPrice; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 sellItemGuid; // 0x18
		::System::UInt32 sellItemConfigId; // 0x20
		::System::UInt32 sellNum; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SELLITEMINFO__CTOR_OFFSET))(this);
		}
	};
}
