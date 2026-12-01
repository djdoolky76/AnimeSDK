#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMKGFGMMJNA.h"

#define GGPGLECHDAN_BFOAJCACGKJ_OFFSET UNITYSDK_OFFSET(0x1C639B70)
#define GGPGLECHDAN_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1C639D30)
#define GGPGLECHDAN_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1C639E70)
#define GGPGLECHDAN_FDFEOEKBODP_OFFSET UNITYSDK_OFFSET(0x1C639EB0)
#define GGPGLECHDAN_ONKHCJOBBHO_OFFSET UNITYSDK_OFFSET(0x1C639B30)
#define GGPGLECHDAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C639E10)

inline static constexpr unsigned int GGPGLECHDAN_TypeDefinitionIndex = 42041;

class GGPGLECHDAN : public ::HMKGFGMMJNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPGLECHDAN__CTOR_OFFSET))(this);
	}

	::System::Void ONKHCJOBBHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPGLECHDAN_ONKHCJOBBHO_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPGLECHDAN_CEPAOGEELIO_OFFSET))(this);
	}

	static ::System::Void BFOAJCACGKJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGPGLECHDAN_BFOAJCACGKJ_OFFSET))();
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPGLECHDAN_DMCMALDCCNL_OFFSET))(this);
	}

	::System::Void FDFEOEKBODP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGPGLECHDAN_FDFEOEKBODP_OFFSET))(this);
	}
};
