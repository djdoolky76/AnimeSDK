#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTeamInspireZone; }
namespace System { class Action; }

#define NJOBJMEDBAB_EPGEOFCEDHJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x117D3610)
#define NJOBJMEDBAB_EPGEOFCEDHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x117D3600)

inline static constexpr unsigned int NJOBJMEDBAB_EPGEOFCEDHJ_TypeDefinitionIndex = 86098;

class NJOBJMEDBAB_EPGEOFCEDHJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJOBJMEDBAB_EPGEOFCEDHJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigTeamInspireZone* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTeamInspireZone*))((::PBYTE)hIl2Cpp + NJOBJMEDBAB_EPGEOFCEDHJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
