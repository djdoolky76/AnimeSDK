#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class AJAHDLIAEFN;

#define OHAEKPMAAFA_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x19574040)
#define OHAEKPMAAFA_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x19574140)
#define OHAEKPMAAFA__CTOR_OFFSET UNITYSDK_OFFSET(0x195740D0)

inline static constexpr unsigned int OHAEKPMAAFA_TypeDefinitionIndex = 43605;

class OHAEKPMAAFA : public ::LNPHFPJPOHO
{
public:
	::AJAHDLIAEFN* NGPMJOLKHCC; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAEKPMAAFA__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAEKPMAAFA_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHAEKPMAAFA_DMCMALDCCNL_OFFSET))(this);
	}
};
