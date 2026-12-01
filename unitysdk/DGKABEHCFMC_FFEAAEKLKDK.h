#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGKABEHCFMC;

#define DGKABEHCFMC_FFEAAEKLKDK_CHGLFMEJMDG_OFFSET UNITYSDK_OFFSET(0x17067760)
#define DGKABEHCFMC_FFEAAEKLKDK__CTOR_OFFSET UNITYSDK_OFFSET(0x17067750)

inline static constexpr unsigned int DGKABEHCFMC_FFEAAEKLKDK_TypeDefinitionIndex = 67473;

class DGKABEHCFMC_FFEAAEKLKDK : public ::System::Object
{
public:
	::DGKABEHCFMC* FNBOEMNMCMG; // 0x10
	::System::Boolean MLAHDGDEMFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKABEHCFMC_FFEAAEKLKDK__CTOR_OFFSET))(this);
	}

	::System::Void CHGLFMEJMDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKABEHCFMC_FFEAAEKLKDK_CHGLFMEJMDG_OFFSET))(this);
	}
};
