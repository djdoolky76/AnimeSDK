#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Net { class IPAddress; }

#define MIHOYO_HYG_NETWORK_NETMANAGER_GATEDNSSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB05A480)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager_GateDnsState_TypeDefinitionIndex = 6022;

	class NetManager_GateDnsState : public ::System::Object
	{
	public:
		::System::String* Error; // 0x10
		::Il2CppArray<::System::Net::IPAddress*>* Addresses; // 0x18
		::System::Boolean Done; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER_GATEDNSSTATE__CTOR_OFFSET))(this);
		}
	};
}
