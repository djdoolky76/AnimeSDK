#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigEntityAttackEffectNames; }
namespace System { class Action; }

#define BEAAJFNNOAO_LNEBEHHKCOO_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x141F81A0)
#define BEAAJFNNOAO_LNEBEHHKCOO__CTOR_OFFSET UNITYSDK_OFFSET(0x141F8190)

inline static constexpr unsigned int BEAAJFNNOAO_LNEBEHHKCOO_TypeDefinitionIndex = 87044;

class BEAAJFNNOAO_LNEBEHHKCOO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAAJFNNOAO_LNEBEHHKCOO__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigEntityAttackEffectNames* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigEntityAttackEffectNames*))((::PBYTE)hIl2Cpp + BEAAJFNNOAO_LNEBEHHKCOO_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
