#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMISCCONFIG_GET_DISTANCEFORFRIENDSTOBECONSIDEREDCLOSE_OFFSET UNITYSDK_OFFSET(0xB508EE0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMISCCONFIG_GET_DURATIONRANGEFORSTAYINGONFRIENDPLANET_OFFSET UNITYSDK_OFFSET(0xB508FB0)
#define MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMISCCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB508EF0)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int FriendlyActMiscConfig_TypeDefinitionIndex = 7738;

	struct alignas(4) FriendlyActMiscConfig
	{
		::System::Single _distanceForFriendsToBeConsideredClose; // 0x10
		::miHoYo::HYG::RangeFloat _durationRangeForStayingOnFriendPlanet; // 0x14

		::System::Single get_DistanceForFriendsToBeConsideredClose()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMISCCONFIG_GET_DISTANCEFORFRIENDSTOBECONSIDEREDCLOSE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMISCCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::RangeFloat get_DurationRangeForStayingOnFriendPlanet()
		{
			return ((::miHoYo::HYG::RangeFloat(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_FRIENDLYACTMISCCONFIG_GET_DURATIONRANGEFORSTAYINGONFRIENDPLANET_OFFSET))(this);
		}
	};
}
