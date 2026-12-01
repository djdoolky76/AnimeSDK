#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class FELFLLMPDKG;
namespace MoleMole::Config { class ConfigHighLightAirCombat; }

#define FELFLLMPDKG_NLIGMFHOGIF_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1671B480)
#define FELFLLMPDKG_NLIGMFHOGIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1671B470)

inline static constexpr unsigned int FELFLLMPDKG_NLIGMFHOGIF_TypeDefinitionIndex = 81278;

class FELFLLMPDKG_NLIGMFHOGIF : public ::System::Object
{
public:
	::FELFLLMPDKG* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FELFLLMPDKG_NLIGMFHOGIF__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigHighLightAirCombat* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHighLightAirCombat*))((::PBYTE)hIl2Cpp + FELFLLMPDKG_NLIGMFHOGIF_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
