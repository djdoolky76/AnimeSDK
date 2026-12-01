#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PLCJOKBFPBN;

#define PLCJOKBFPBN_EFDBCNLNKKE_BDDHPGAMMJP_OFFSET UNITYSDK_OFFSET(0x1C1A9410)
#define PLCJOKBFPBN_EFDBCNLNKKE_GPDIAJBELCM_OFFSET UNITYSDK_OFFSET(0x1C1A9620)
#define PLCJOKBFPBN_EFDBCNLNKKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1A9400)

inline static constexpr unsigned int PLCJOKBFPBN_EFDBCNLNKKE_TypeDefinitionIndex = 65931;

class PLCJOKBFPBN_EFDBCNLNKKE : public ::System::Object
{
public:
	::PLCJOKBFPBN* FNBOEMNMCMG; // 0x10
	::System::UInt32 LKPLLCPOEFH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_EFDBCNLNKKE__CTOR_OFFSET))(this);
	}

	::System::Void BDDHPGAMMJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_EFDBCNLNKKE_BDDHPGAMMJP_OFFSET))(this);
	}

	::System::Void GPDIAJBELCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLCJOKBFPBN_EFDBCNLNKKE_GPDIAJBELCM_OFFSET))(this);
	}
};
