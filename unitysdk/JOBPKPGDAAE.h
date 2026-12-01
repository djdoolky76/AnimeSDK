#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

#define JOBPKPGDAAE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x18F26700)
#define JOBPKPGDAAE_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x18F26690)
#define JOBPKPGDAAE_ILBANFGNCFL_OFFSET UNITYSDK_OFFSET(0x18F26680)
#define JOBPKPGDAAE__CTOR_OFFSET UNITYSDK_OFFSET(0x18F26670)

inline static constexpr unsigned int JOBPKPGDAAE_TypeDefinitionIndex = 75363;

class JOBPKPGDAAE : public ::BOGHMNOJHMP
{
public:
	::System::UInt32 _HLPJOGDMCHD_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBPKPGDAAE__CTOR_OFFSET))(this);
	}

	::System::Void ILBANFGNCFL(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JOBPKPGDAAE_ILBANFGNCFL_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::JOBPKPGDAAE* GNKOMIEMKDG()
	{
		return ((::JOBPKPGDAAE*(*)())((::PBYTE)hIl2Cpp + JOBPKPGDAAE_GNKOMIEMKDG_OFFSET))();
	}

	::System::UInt32 BHPEICEOEGE()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JOBPKPGDAAE_BHPEICEOEGE_OFFSET))(this);
	}
};
