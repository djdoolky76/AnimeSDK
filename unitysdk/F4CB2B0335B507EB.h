#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F52FC0D6676F30D4.h"

namespace Proto { class AntiAddictionNotify; }
namespace miHoYo::HYG::Network { class NetManager; }

#define F4CB2B0335B507EB_A21135B7D276CDE2_OFFSET UNITYSDK_OFFSET(0xA995330)
#define F4CB2B0335B507EB_BADDD21668EA8F40_OFFSET UNITYSDK_OFFSET(0xA995CE0)
#define F4CB2B0335B507EB_F0E5EC324C5583D4_OFFSET UNITYSDK_OFFSET(0xA995960)
#define F4CB2B0335B507EB_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA995B30)
#define F4CB2B0335B507EB__CTOR_OFFSET UNITYSDK_OFFSET(0xA995B20)

inline static constexpr unsigned int F4CB2B0335B507EB_TypeDefinitionIndex = 376;

class F4CB2B0335B507EB : public ::F52FC0D6676F30D4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4CB2B0335B507EB__CTOR_OFFSET))(this);
	}

	::System::Void A21135B7D276CDE2(::Proto::AntiAddictionNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AntiAddictionNotify*))((::PBYTE)hIl2Cpp + F4CB2B0335B507EB_A21135B7D276CDE2_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void F0E5EC324C5583D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F4CB2B0335B507EB_F0E5EC324C5583D4_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::miHoYo::HYG::Network::NetManager* E2A7541B53137C75)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*))((::PBYTE)hIl2Cpp + F4CB2B0335B507EB_F86C5D467503C278_OFFSET))(this, E2A7541B53137C75);
	}

	::System::Void BADDD21668EA8F40(::miHoYo::HYG::Network::NetManager* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Network::NetManager*))((::PBYTE)hIl2Cpp + F4CB2B0335B507EB_BADDD21668EA8F40_OFFSET))(this, BB578268137759BE);
	}
};
