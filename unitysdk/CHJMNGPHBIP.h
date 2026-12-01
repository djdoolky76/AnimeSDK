#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMKGFGMMJNA.h"

#define CHJMNGPHBIP_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1837C2B0)
#define CHJMNGPHBIP_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1837C3F0)
#define CHJMNGPHBIP_FDFEOEKBODP_OFFSET UNITYSDK_OFFSET(0x1837C430)
#define CHJMNGPHBIP_GPAKEEJCNLC_OFFSET UNITYSDK_OFFSET(0x1837C0D0)
#define CHJMNGPHBIP_ONKHCJOBBHO_OFFSET UNITYSDK_OFFSET(0x1837C090)
#define CHJMNGPHBIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1837C390)

inline static constexpr unsigned int CHJMNGPHBIP_TypeDefinitionIndex = 50764;

class CHJMNGPHBIP : public ::HMKGFGMMJNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJMNGPHBIP__CTOR_OFFSET))(this);
	}

	::System::Void ONKHCJOBBHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJMNGPHBIP_ONKHCJOBBHO_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJMNGPHBIP_CEPAOGEELIO_OFFSET))(this);
	}

	static ::System::Void GPAKEEJCNLC()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHJMNGPHBIP_GPAKEEJCNLC_OFFSET))();
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJMNGPHBIP_DMCMALDCCNL_OFFSET))(this);
	}

	::System::Void FDFEOEKBODP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHJMNGPHBIP_FDFEOEKBODP_OFFSET))(this);
	}
};
