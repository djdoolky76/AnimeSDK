#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIIEDAPLAKI.h"

#define AAABOOEGNGI_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x1CE603C0)
#define AAABOOEGNGI_MDLCJKLBCMB_OFFSET UNITYSDK_OFFSET(0x1CE60280)
#define AAABOOEGNGI_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1CE601D0)
#define AAABOOEGNGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE60360)

inline static constexpr unsigned int AAABOOEGNGI_TypeDefinitionIndex = 80484;

class AAABOOEGNGI : public ::HIIEDAPLAKI
{
public:
	::System::Int32 BKDEKAKIOAP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAABOOEGNGI__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAABOOEGNGI_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void MDLCJKLBCMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAABOOEGNGI_MDLCJKLBCMB_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAABOOEGNGI_JGIHONEPIEC_OFFSET))(this);
	}
};
