#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Network/DispatchServerType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Network { class ServerConfigAddress; }

#define MIHOYO_HYG_NETWORK_SERVERCONFIGPATTERN__CTOR_OFFSET UNITYSDK_OFFSET(0x8E27BB0)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int ServerConfigPattern_TypeDefinitionIndex = 21458;

	class ServerConfigPattern : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Network::ServerConfigAddress*>* addresses; // 0x10
		::miHoYo::HYG::Network::DispatchServerType type; // 0x18

		::System::Void _ctor(::miHoYo::HYG::Network::DispatchServerType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::DispatchServerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_SERVERCONFIGPATTERN__CTOR_OFFSET))(this, F001312809ED3B48);
		}
	};
}
