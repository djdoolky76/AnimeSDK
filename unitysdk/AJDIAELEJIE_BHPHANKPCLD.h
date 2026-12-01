#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJDIAELEJIE_GCKGDLCMDDP.h"
#include "unitysdk/System/Object.h"

class AJDIAELEJIE;

#define AJDIAELEJIE_BHPHANKPCLD_MLBAGBCFGDP_OFFSET UNITYSDK_OFFSET(0x15181B30)
#define AJDIAELEJIE_BHPHANKPCLD__CTOR_OFFSET UNITYSDK_OFFSET(0x15181B20)

inline static constexpr unsigned int AJDIAELEJIE_BHPHANKPCLD_TypeDefinitionIndex = 71720;

class AJDIAELEJIE_BHPHANKPCLD : public ::System::Object
{
public:
	::AJDIAELEJIE_GCKGDLCMDDP NNEHEDLEANG; // 0x10
	::AJDIAELEJIE* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDIAELEJIE_BHPHANKPCLD__CTOR_OFFSET))(this);
	}

	::System::Void MLBAGBCFGDP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJDIAELEJIE_BHPHANKPCLD_MLBAGBCFGDP_OFFSET))(this);
	}
};
