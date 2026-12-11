#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_GELIANMARKETFRIENDSHELFENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD2C91F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeLianMarketFriendShelfEntry_TypeDefinitionIndex = 17917;

	class GeLianMarketFriendShelfEntry : public ::System::Object
	{
	public:
		::System::String* CropTag; // 0x10
		::System::UInt32 PriceMultiplier; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GELIANMARKETFRIENDSHELFENTRY__CTOR_OFFSET))(this);
		}
	};
}
