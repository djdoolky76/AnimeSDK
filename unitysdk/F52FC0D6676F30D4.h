#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Network { class NetManager; }

#define F52FC0D6676F30D4_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xCCB3F60)
#define F52FC0D6676F30D4_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCCB4000)
#define F52FC0D6676F30D4__CTOR_OFFSET UNITYSDK_OFFSET(0xCCB3F50)

inline static constexpr unsigned int F52FC0D6676F30D4_TypeDefinitionIndex = 15951;

class F52FC0D6676F30D4 : public ::System::Object
{
public:
	::miHoYo::HYG::Network::NetManager* EC13431CFFFAE8BC; // 0x10
	::System::Boolean F45D16EAB6D6EBFE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F52FC0D6676F30D4__CTOR_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F52FC0D6676F30D4_F2C50CDCC4F7DA5B_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*))((::PBYTE)hIl2Cpp + F52FC0D6676F30D4_F86C5D467503C278_OFFSET))(this, E2A7541B53137C75);
	}
};
