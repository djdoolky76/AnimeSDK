#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAutoBattleAccessoryEffect; }
namespace System { class Action; }

#define LNCJPGPPFLN_INMEJCAMHEN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x12E6C950)
#define LNCJPGPPFLN_INMEJCAMHEN__CTOR_OFFSET UNITYSDK_OFFSET(0x12E6C940)

inline static constexpr unsigned int LNCJPGPPFLN_INMEJCAMHEN_TypeDefinitionIndex = 71089;

class LNCJPGPPFLN_INMEJCAMHEN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNCJPGPPFLN_INMEJCAMHEN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigAutoBattleAccessoryEffect* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAutoBattleAccessoryEffect*))((::PBYTE)hIl2Cpp + LNCJPGPPFLN_INMEJCAMHEN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
