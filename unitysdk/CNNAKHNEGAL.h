#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define CNNAKHNEGAL_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x129966E0)
#define CNNAKHNEGAL_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x129967B0)
#define CNNAKHNEGAL__CTOR_OFFSET UNITYSDK_OFFSET(0x12996730)

inline static constexpr unsigned int CNNAKHNEGAL_TypeDefinitionIndex = 66687;

class CNNAKHNEGAL : public ::LNPHFPJPOHO
{
public:
	::System::Int32 NPCMPOLOFFD; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNAKHNEGAL__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNAKHNEGAL_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNNAKHNEGAL_DMCMALDCCNL_OFFSET))(this);
	}
};
