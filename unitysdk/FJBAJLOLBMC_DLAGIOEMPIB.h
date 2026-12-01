#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDamageStaggerLevel; }
namespace System { class Action; }

#define FJBAJLOLBMC_DLAGIOEMPIB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1405C280)
#define FJBAJLOLBMC_DLAGIOEMPIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1405C270)

inline static constexpr unsigned int FJBAJLOLBMC_DLAGIOEMPIB_TypeDefinitionIndex = 61692;

class FJBAJLOLBMC_DLAGIOEMPIB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJBAJLOLBMC_DLAGIOEMPIB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigDamageStaggerLevel* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDamageStaggerLevel*))((::PBYTE)hIl2Cpp + FJBAJLOLBMC_DLAGIOEMPIB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
