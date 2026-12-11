#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_NETWORK_NETMANAGER___C__DISPLAYCLASS87_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB059890)
#define MIHOYO_HYG_NETWORK_NETMANAGER___C__DISPLAYCLASS87_0__SHOWSERVERSTOP_B__1_OFFSET UNITYSDK_OFFSET(0xB05AC70)

namespace miHoYo::HYG::Network
{
	inline static constexpr unsigned int NetManager___c__DisplayClass87_0_TypeDefinitionIndex = 6031;

	class NetManager___c__DisplayClass87_0 : public ::System::Object
	{
	public:
		::System::String* url; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__DISPLAYCLASS87_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowServerStop_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NETWORK_NETMANAGER___C__DISPLAYCLASS87_0__SHOWSERVERSTOP_B__1_OFFSET))(this);
		}
	};
}
