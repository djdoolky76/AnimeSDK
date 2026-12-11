#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F52FC0D6676F30D4.h"
#include "unitysdk/miHoYo/HYG/Network/NetError.h"

namespace Proto { class PlayerLogoutNotify; }
namespace Proto { class ServerDisconnectClientNotify; }
namespace System { class Action; }
namespace miHoYo::HYG::Network { class NetManager; }

#define F25E0794623072BC_A21135B7D276CDE2_OFFSET UNITYSDK_OFFSET(0xC1000E0)
#define F25E0794623072BC_B3A7B054A1B1F12D_OFFSET UNITYSDK_OFFSET(0xC100A20)
#define F25E0794623072BC_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xC100B50)
#define F25E0794623072BC_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xC100B60)
#define F25E0794623072BC_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xC1007B0)
#define F25E0794623072BC_FE53C2FB4DBAA841_OFFSET UNITYSDK_OFFSET(0xC100580)
#define F25E0794623072BC__CTOR_OFFSET UNITYSDK_OFFSET(0xC1007A0)

inline static constexpr unsigned int F25E0794623072BC_TypeDefinitionIndex = 11563;

class F25E0794623072BC : public ::F52FC0D6676F30D4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F25E0794623072BC__CTOR_OFFSET))(this);
	}

	::System::Void A21135B7D276CDE2(::Proto::ServerDisconnectClientNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ServerDisconnectClientNotify*))((::PBYTE)hIl2Cpp + F25E0794623072BC_A21135B7D276CDE2_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*))((::PBYTE)hIl2Cpp + F25E0794623072BC_F86C5D467503C278_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void B3A7B054A1B1F12D(::Proto::PlayerLogoutNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerLogoutNotify*))((::PBYTE)hIl2Cpp + F25E0794623072BC_B3A7B054A1B1F12D_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FE53C2FB4DBAA841(::miHoYo::HYG::Network::NetError BF2D9C596B514F72, ::System::Action* EE0BF675103C9065)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetError, ::System::Action*))((::PBYTE)hIl2Cpp + F25E0794623072BC_FE53C2FB4DBAA841_OFFSET))(this, BF2D9C596B514F72, EE0BF675103C9065);
	}

	::System::Void BADDD21668EA8F40(::miHoYo::HYG::Network::NetManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*))((::PBYTE)hIl2Cpp + F25E0794623072BC_BADDD21668EA8F40_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F25E0794623072BC_F0E5EC324C5583D4_OFFSET))(this);
	}
};
