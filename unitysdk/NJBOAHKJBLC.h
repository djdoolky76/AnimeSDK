#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class KHFFBJDIGDI;

#define NJBOAHKJBLC_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x13589DB0)
#define NJBOAHKJBLC_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x13589EB0)
#define NJBOAHKJBLC__CTOR_OFFSET UNITYSDK_OFFSET(0x13589E40)

inline static constexpr unsigned int NJBOAHKJBLC_TypeDefinitionIndex = 60229;

class NJBOAHKJBLC : public ::LNPHFPJPOHO
{
public:
	::KHFFBJDIGDI* GLODECNEECD; // 0x90
	::System::Single JEMKDPMLLPG; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBOAHKJBLC__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBOAHKJBLC_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJBOAHKJBLC_DMCMALDCCNL_OFFSET))(this);
	}
};
