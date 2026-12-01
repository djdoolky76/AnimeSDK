#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

#define AFBJAPDMJON_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1469FF00)
#define AFBJAPDMJON_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x146A0000)
#define AFBJAPDMJON__CTOR_OFFSET UNITYSDK_OFFSET(0x1469FF90)

inline static constexpr unsigned int AFBJAPDMJON_TypeDefinitionIndex = 56138;

class AFBJAPDMJON : public ::LNPHFPJPOHO
{
public:
	::System::Boolean AHLCGCJBBCJ; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBJAPDMJON__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBJAPDMJON_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBJAPDMJON_DMCMALDCCNL_OFFSET))(this);
	}
};
