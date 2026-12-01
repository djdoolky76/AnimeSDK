#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define AGKIOJGBKJF_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x15B004C0)
#define AGKIOJGBKJF_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x15B005D0)
#define AGKIOJGBKJF__CTOR_OFFSET UNITYSDK_OFFSET(0x15B00550)

inline static constexpr unsigned int AGKIOJGBKJF_TypeDefinitionIndex = 74951;

class AGKIOJGBKJF : public ::LNPHFPJPOHO
{
public:
	::System::Int32 CEFBCCDBDGH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGKIOJGBKJF__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGKIOJGBKJF_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGKIOJGBKJF_DMCMALDCCNL_OFFSET))(this);
	}
};
