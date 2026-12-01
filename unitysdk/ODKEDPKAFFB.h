#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define ODKEDPKAFFB_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x17A07440)
#define ODKEDPKAFFB_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x17A07540)
#define ODKEDPKAFFB__CTOR_OFFSET UNITYSDK_OFFSET(0x17A074D0)

inline static constexpr unsigned int ODKEDPKAFFB_TypeDefinitionIndex = 42181;

class ODKEDPKAFFB : public ::LNPHFPJPOHO
{
public:
	::System::Boolean BEGCNAGLJBL; // 0x90
	::System::Boolean EFCDDNDGAKE; // 0x91

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKEDPKAFFB__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKEDPKAFFB_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODKEDPKAFFB_DMCMALDCCNL_OFFSET))(this);
	}
};
