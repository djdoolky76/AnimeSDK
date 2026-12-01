#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class AvatarScriptAndAnimOverrideConfig; }
namespace System { class Action; }

#define NEEADOIDIFM_PHEBEAALCKN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14EA5290)
#define NEEADOIDIFM_PHEBEAALCKN__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA5280)

inline static constexpr unsigned int NEEADOIDIFM_PHEBEAALCKN_TypeDefinitionIndex = 56305;

class NEEADOIDIFM_PHEBEAALCKN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEADOIDIFM_PHEBEAALCKN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::AvatarScriptAndAnimOverrideConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AvatarScriptAndAnimOverrideConfig*))((::PBYTE)hIl2Cpp + NEEADOIDIFM_PHEBEAALCKN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
