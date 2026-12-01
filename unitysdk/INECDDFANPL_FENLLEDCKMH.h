#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class INECDDFANPL_ONIAGJNGFHP;
namespace MoleMole::Config { class ConfigAbilityTargetData; }

#define INECDDFANPL_FENLLEDCKMH_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x146FCFB0)
#define INECDDFANPL_FENLLEDCKMH__CTOR_OFFSET UNITYSDK_OFFSET(0x146FCFA0)

inline static constexpr unsigned int INECDDFANPL_FENLLEDCKMH_TypeDefinitionIndex = 51241;

class INECDDFANPL_FENLLEDCKMH : public ::System::Object
{
public:
	::INECDDFANPL_ONIAGJNGFHP* JOKIHLJDNPP; // 0x10
	::Foundation::AssetPath GFHIGMFALEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INECDDFANPL_FENLLEDCKMH__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigAbilityTargetData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAbilityTargetData*))((::PBYTE)hIl2Cpp + INECDDFANPL_FENLLEDCKMH_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
