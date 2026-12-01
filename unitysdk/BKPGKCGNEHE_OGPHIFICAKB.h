#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAttackDistanceAttenuation; }
namespace System { class Action; }

#define BKPGKCGNEHE_OGPHIFICAKB_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x177B2650)
#define BKPGKCGNEHE_OGPHIFICAKB__CTOR_OFFSET UNITYSDK_OFFSET(0x177B2640)

inline static constexpr unsigned int BKPGKCGNEHE_OGPHIFICAKB_TypeDefinitionIndex = 57740;

class BKPGKCGNEHE_OGPHIFICAKB : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPGKCGNEHE_OGPHIFICAKB__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigAttackDistanceAttenuation* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAttackDistanceAttenuation*))((::PBYTE)hIl2Cpp + BKPGKCGNEHE_OGPHIFICAKB_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
