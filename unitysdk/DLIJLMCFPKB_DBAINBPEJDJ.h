#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTeamEntity; }
namespace System { class Action; }

#define DLIJLMCFPKB_DBAINBPEJDJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x12EEF360)
#define DLIJLMCFPKB_DBAINBPEJDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12EEF350)

inline static constexpr unsigned int DLIJLMCFPKB_DBAINBPEJDJ_TypeDefinitionIndex = 78098;

class DLIJLMCFPKB_DBAINBPEJDJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLIJLMCFPKB_DBAINBPEJDJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigTeamEntity* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTeamEntity*))((::PBYTE)hIl2Cpp + DLIJLMCFPKB_DBAINBPEJDJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
