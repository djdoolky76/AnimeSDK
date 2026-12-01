#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigLevelEndPerforms; }
namespace System { class Action; }

#define MKKMELNDOIN_EFLKCINGFCP_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x15EBC9F0)
#define MKKMELNDOIN_EFLKCINGFCP__CTOR_OFFSET UNITYSDK_OFFSET(0x15EBC9E0)

inline static constexpr unsigned int MKKMELNDOIN_EFLKCINGFCP_TypeDefinitionIndex = 73366;

class MKKMELNDOIN_EFLKCINGFCP : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKKMELNDOIN_EFLKCINGFCP__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigLevelEndPerforms* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLevelEndPerforms*))((::PBYTE)hIl2Cpp + MKKMELNDOIN_EFLKCINGFCP_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
