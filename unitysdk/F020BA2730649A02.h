#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F52FC0D6676F30D4.h"

namespace Proto { class PlayerSwitchGateNotify; }
namespace Proto { class SelfEnterSceneNotify; }
namespace miHoYo::HYG::Network { class NetManager; }

#define F020BA2730649A02_A64182CB86100E4A_OFFSET UNITYSDK_OFFSET(0x9BED110)
#define F020BA2730649A02_B93567AF390D91EB_OFFSET UNITYSDK_OFFSET(0x9BED1D0)
#define F020BA2730649A02_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0x9BED290)
#define F020BA2730649A02_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0x9BED520)
#define F020BA2730649A02_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x9BED2B0)
#define F020BA2730649A02__CTOR_OFFSET UNITYSDK_OFFSET(0x9BED2A0)

inline static constexpr unsigned int F020BA2730649A02_TypeDefinitionIndex = 22421;

class F020BA2730649A02 : public ::F52FC0D6676F30D4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F020BA2730649A02__CTOR_OFFSET))(this);
	}

	::System::Void A64182CB86100E4A(::Proto::SelfEnterSceneNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SelfEnterSceneNotify*))((::PBYTE)hIl2Cpp + F020BA2730649A02_A64182CB86100E4A_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void B93567AF390D91EB(::Proto::PlayerSwitchGateNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerSwitchGateNotify*))((::PBYTE)hIl2Cpp + F020BA2730649A02_B93567AF390D91EB_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BADDD21668EA8F40(::miHoYo::HYG::Network::NetManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*))((::PBYTE)hIl2Cpp + F020BA2730649A02_BADDD21668EA8F40_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*))((::PBYTE)hIl2Cpp + F020BA2730649A02_F86C5D467503C278_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F020BA2730649A02_F0E5EC324C5583D4_OFFSET))(this);
	}
};
