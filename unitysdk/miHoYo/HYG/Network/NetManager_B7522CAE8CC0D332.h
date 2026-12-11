#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_NETWORK_NETMANAGER_B7522CAE8CC0D332_B6B99B6ECD0B8334_OFFSET UNITYSDK_OFFSET(0xB05AB30)
#define MIHOYO_HYG_NETWORK_NETMANAGER_B7522CAE8CC0D332__CTOR_OFFSET UNITYSDK_OFFSET(0xB05AB20)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_B7522CAE8CC0D332_TypeDefinitionIndex = 6029;

	class NetManager_B7522CAE8CC0D332 : public ::System::Object
	{
	public:
		::System::Boolean FA00F4ED69993463; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_B7522CAE8CC0D332__CTOR_OFFSET))(this);
		}

		::System::Void B6B99B6ECD0B8334(::System::Boolean F6CC9D0FD35D7C9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_B7522CAE8CC0D332_B6B99B6ECD0B8334_OFFSET))(this, F6CC9D0FD35D7C9E);
		}
	};
}
