#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMKGFGMMJNA.h"

#define OHLPIMIIEMK_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x18A8A2D0)
#define OHLPIMIIEMK_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x18A8A410)
#define OHLPIMIIEMK_FDFEOEKBODP_OFFSET UNITYSDK_OFFSET(0x18A8A450)
#define OHLPIMIIEMK_ONKHCJOBBHO_OFFSET UNITYSDK_OFFSET(0x18A8A0E0)
#define OHLPIMIIEMK_PLNAMIFOBBL_OFFSET UNITYSDK_OFFSET(0x18A8A120)
#define OHLPIMIIEMK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A8A3B0)

inline static constexpr unsigned int OHLPIMIIEMK_TypeDefinitionIndex = 84225;

class OHLPIMIIEMK : public ::HMKGFGMMJNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLPIMIIEMK__CTOR_OFFSET))(this);
	}

	::System::Void ONKHCJOBBHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLPIMIIEMK_ONKHCJOBBHO_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLPIMIIEMK_CEPAOGEELIO_OFFSET))(this);
	}

	static ::System::Void PLNAMIFOBBL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHLPIMIIEMK_PLNAMIFOBBL_OFFSET))();
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLPIMIIEMK_DMCMALDCCNL_OFFSET))(this);
	}

	::System::Void FDFEOEKBODP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHLPIMIIEMK_FDFEOEKBODP_OFFSET))(this);
	}
};
