#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSceneSound; }
namespace System { class Action; }

#define DLJFALKCAHE_CLBEKDOJOOC_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14429FB0)
#define DLJFALKCAHE_CLBEKDOJOOC__CTOR_OFFSET UNITYSDK_OFFSET(0x14429FA0)

inline static constexpr unsigned int DLJFALKCAHE_CLBEKDOJOOC_TypeDefinitionIndex = 73442;

class DLJFALKCAHE_CLBEKDOJOOC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLJFALKCAHE_CLBEKDOJOOC__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigSceneSound* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSceneSound*))((::PBYTE)hIl2Cpp + DLJFALKCAHE_CLBEKDOJOOC_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
