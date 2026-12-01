#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class IKLKMLDPDBH;
namespace MoleMole::Config { class ConfigHighLightAirCombatCamera; }

#define IKLKMLDPDBH_OHDOAOJNAJK_PGJJEIECLED_OFFSET UNITYSDK_OFFSET(0x15613520)
#define IKLKMLDPDBH_OHDOAOJNAJK__CTOR_OFFSET UNITYSDK_OFFSET(0x15613510)

inline static constexpr unsigned int IKLKMLDPDBH_OHDOAOJNAJK_TypeDefinitionIndex = 51987;

class IKLKMLDPDBH_OHDOAOJNAJK : public ::System::Object
{
public:
	::IKLKMLDPDBH* FNBOEMNMCMG; // 0x10
	::Foundation::AssetPath PNMFOKAHPHG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_OHDOAOJNAJK__CTOR_OFFSET))(this);
	}

	::System::Void PGJJEIECLED(::MoleMole::Config::ConfigHighLightAirCombatCamera* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHighLightAirCombatCamera*))((::PBYTE)hIl2Cpp + IKLKMLDPDBH_OHDOAOJNAJK_PGJJEIECLED_OFFSET))(this, HBJOMBHDEDL);
	}
};
