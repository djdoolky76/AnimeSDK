#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

class FHDIMDAKGBK;
class MKPBONFLAJL;

#define HBAOBBBACAJ_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x15FE0D40)
#define HBAOBBBACAJ_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x15FE0E40)
#define HBAOBBBACAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15FE0DD0)

inline static constexpr unsigned int HBAOBBBACAJ_TypeDefinitionIndex = 81722;

class HBAOBBBACAJ : public ::LNPHFPJPOHO
{
public:
	::MKPBONFLAJL* MIJDJBALKBM; // 0x90
	::FHDIMDAKGBK* OCNEFPKIDOJ; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAOBBBACAJ__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAOBBBACAJ_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAOBBBACAJ_DMCMALDCCNL_OFFSET))(this);
	}
};
