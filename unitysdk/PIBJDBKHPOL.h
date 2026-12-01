#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define PIBJDBKHPOL_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x180337A0)
#define PIBJDBKHPOL_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x180338A0)
#define PIBJDBKHPOL__CTOR_OFFSET UNITYSDK_OFFSET(0x18033830)

inline static constexpr unsigned int PIBJDBKHPOL_TypeDefinitionIndex = 68714;

class PIBJDBKHPOL : public ::LNPHFPJPOHO
{
public:
	::System::Int32 BFGGLCHFKIJ; // 0x90
	::System::Single CNMDOIEDNHI; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBJDBKHPOL__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBJDBKHPOL_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBJDBKHPOL_DMCMALDCCNL_OFFSET))(this);
	}
};
