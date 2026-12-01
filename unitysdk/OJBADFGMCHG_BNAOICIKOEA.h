#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class OJBADFGMCHG;
namespace MoleMole::Config { class ConfigHumanCannonCamera; }

#define OJBADFGMCHG_BNAOICIKOEA_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x1D857CE0)
#define OJBADFGMCHG_BNAOICIKOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D857CD0)

inline static constexpr unsigned int OJBADFGMCHG_BNAOICIKOEA_TypeDefinitionIndex = 85122;

class OJBADFGMCHG_BNAOICIKOEA : public ::System::Object
{
public:
	::OJBADFGMCHG* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJBADFGMCHG_BNAOICIKOEA__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigHumanCannonCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHumanCannonCamera*))((::PBYTE)hIl2Cpp + OJBADFGMCHG_BNAOICIKOEA_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
