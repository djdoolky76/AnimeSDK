#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_NETWAITPACK__CTOR_OFFSET UNITYSDK_OFFSET(0xB04B180)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_NetWaitPack_TypeDefinitionIndex = 6019;

	class NetManager_NetWaitPack : public ::System::Object
	{
	public:
		::System::Action* onEnable; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_NETWAITPACK__CTOR_OFFSET))(this);
		}
	};
}
