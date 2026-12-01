#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class AJAHDLIAEFN;

#define NNADMFJKDKN_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x10884970)
#define NNADMFJKDKN_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x10884A70)
#define NNADMFJKDKN__CTOR_OFFSET UNITYSDK_OFFSET(0x10884A00)

inline static constexpr unsigned int NNADMFJKDKN_TypeDefinitionIndex = 92503;

class NNADMFJKDKN : public ::LNPHFPJPOHO
{
public:
	::AJAHDLIAEFN* NGPMJOLKHCC; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNADMFJKDKN__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNADMFJKDKN_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNADMFJKDKN_DMCMALDCCNL_OFFSET))(this);
	}
};
