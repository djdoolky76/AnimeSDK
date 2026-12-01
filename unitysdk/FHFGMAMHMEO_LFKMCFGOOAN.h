#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FHFGMAMHMEO;
namespace MoleMole::Config { class ConfigHumanCannonballCamera; }

#define FHFGMAMHMEO_LFKMCFGOOAN_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x17ECB830)
#define FHFGMAMHMEO_LFKMCFGOOAN__CTOR_OFFSET UNITYSDK_OFFSET(0x17ECB820)

inline static constexpr unsigned int FHFGMAMHMEO_LFKMCFGOOAN_TypeDefinitionIndex = 83519;

class FHFGMAMHMEO_LFKMCFGOOAN : public ::System::Object
{
public:
	::FHFGMAMHMEO* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_LFKMCFGOOAN__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigHumanCannonballCamera* LFBNOKMPBLP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHumanCannonballCamera*))((::PBYTE)hIl2Cpp + FHFGMAMHMEO_LFKMCFGOOAN_PGJJEIECLED_OFFSET))(this, LFBNOKMPBLP);
	}
};
