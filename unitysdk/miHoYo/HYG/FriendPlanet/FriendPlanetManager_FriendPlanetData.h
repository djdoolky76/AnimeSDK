#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANETDATA_GET_FRIENDUID_OFFSET UNITYSDK_OFFSET(0x8BBF7D0)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANETDATA_SET_FRIENDUID_OFFSET UNITYSDK_OFFSET(0x8BBF7E0)
#define MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANETDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8BBF7F0)

namespace miHoYo::HYG::FriendPlanet
{
	inline static constexpr unsigned int FriendPlanetManager_FriendPlanetData_TypeDefinitionIndex = 20721;

	class FriendPlanetManager_FriendPlanetData : public ::System::Object
	{
	public:
		::System::UInt64 _FriendUid_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANETDATA__CTOR_OFFSET))(this);
		}

		::System::UInt64 get_FriendUid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANETDATA_GET_FRIENDUID_OFFSET))(this);
		}

		::System::Void set_FriendUid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDPLANET_FRIENDPLANETMANAGER_FRIENDPLANETDATA_SET_FRIENDUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
