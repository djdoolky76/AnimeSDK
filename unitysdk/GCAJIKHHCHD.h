#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class HHNMCKBIJAE;

#define GCAJIKHHCHD_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x1682B4F0)
#define GCAJIKHHCHD_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x1682B5F0)
#define GCAJIKHHCHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1682B580)

inline static constexpr unsigned int GCAJIKHHCHD_TypeDefinitionIndex = 88963;

class GCAJIKHHCHD : public ::LNPHFPJPOHO
{
public:
	::HHNMCKBIJAE* FPNPCFENLDE; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCAJIKHHCHD__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCAJIKHHCHD_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCAJIKHHCHD_DMCMALDCCNL_OFFSET))(this);
	}
};
