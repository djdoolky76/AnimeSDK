#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class CommonDitherConfigs; }
namespace System { class Action; }

#define EOENHFBKMMF_CEFPILLCDCJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x17737720)
#define EOENHFBKMMF_CEFPILLCDCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17737710)

inline static constexpr unsigned int EOENHFBKMMF_CEFPILLCDCJ_TypeDefinitionIndex = 84146;

class EOENHFBKMMF_CEFPILLCDCJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOENHFBKMMF_CEFPILLCDCJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::CommonDitherConfigs* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::CommonDitherConfigs*))((::PBYTE)hIl2Cpp + EOENHFBKMMF_CEFPILLCDCJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
