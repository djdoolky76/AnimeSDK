#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGlobalSoundActionIndex; }
namespace System { class Action; }

#define JDGNLODOLNP_GHDFLELEMFP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x163B0C20)
#define JDGNLODOLNP_GHDFLELEMFP__CTOR_OFFSET UNITYSDK_OFFSET(0x163B0C10)

inline static constexpr unsigned int JDGNLODOLNP_GHDFLELEMFP_TypeDefinitionIndex = 57188;

class JDGNLODOLNP_GHDFLELEMFP : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_GHDFLELEMFP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigGlobalSoundActionIndex* BKJDGFIJIIB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGlobalSoundActionIndex*))((::PBYTE)hIl2Cpp + JDGNLODOLNP_GHDFLELEMFP_FCOIGNAJIFL_OFFSET))(this, BKJDGFIJIIB);
	}
};
