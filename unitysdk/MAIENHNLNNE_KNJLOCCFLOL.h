#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class SkillTypeToAttackTagsConfig; }
namespace System { class Action; }

#define MAIENHNLNNE_KNJLOCCFLOL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14DCF080)
#define MAIENHNLNNE_KNJLOCCFLOL__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCF070)

inline static constexpr unsigned int MAIENHNLNNE_KNJLOCCFLOL_TypeDefinitionIndex = 87499;

class MAIENHNLNNE_KNJLOCCFLOL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIENHNLNNE_KNJLOCCFLOL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::SkillTypeToAttackTagsConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::SkillTypeToAttackTagsConfig*))((::PBYTE)hIl2Cpp + MAIENHNLNNE_KNJLOCCFLOL_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
