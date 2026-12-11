#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::FriendPlanet { class SocialPlayerSimpleBriefInfo; }

#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS39_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8BA7B70)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS39_0__GETALLFRIENDINFO_B__0_OFFSET UNITYSDK_OFFSET(0x8BBF800)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager___c__DisplayClass39_0_TypeDefinitionIndex = 20722;

	class FriendPlanetManager___c__DisplayClass39_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*>* allFriendInfo; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::FriendPlanet::SocialPlayerSimpleBriefInfo*>* allAvailableFriendInfo; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS39_0__CTOR_OFFSET))(this);
		}

		::System::Void _GetAllFriendInfo_b__0(::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::System::Object*> E17D2052B3922115)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::System::Object*>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER___C__DISPLAYCLASS39_0__GETALLFRIENDINFO_B__0_OFFSET))(this, E17D2052B3922115);
		}
	};
}
