#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class IFOIDCPDCLG;

#define NPLAHMEFKIF_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0xFC1D710)
#define NPLAHMEFKIF_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0xFC1D820)
#define NPLAHMEFKIF__CTOR_OFFSET UNITYSDK_OFFSET(0xFC1D7B0)

inline static constexpr unsigned int NPLAHMEFKIF_TypeDefinitionIndex = 91290;

class NPLAHMEFKIF : public ::LNPHFPJPOHO
{
public:
	::IFOIDCPDCLG* PFCODPMCNCF; // 0x90
	::System::Boolean KHCPLBGGGJD; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLAHMEFKIF__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLAHMEFKIF_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLAHMEFKIF_DMCMALDCCNL_OFFSET))(this);
	}
};
