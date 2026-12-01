#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigExQTE; }
namespace System { class Action; }

#define ANPBEEPJIIE_PLGAEOMBNAM_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x165256B0)
#define ANPBEEPJIIE_PLGAEOMBNAM__CTOR_OFFSET UNITYSDK_OFFSET(0x165256A0)

inline static constexpr unsigned int ANPBEEPJIIE_PLGAEOMBNAM_TypeDefinitionIndex = 92393;

class ANPBEEPJIIE_PLGAEOMBNAM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANPBEEPJIIE_PLGAEOMBNAM__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigExQTE* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigExQTE*))((::PBYTE)hIl2Cpp + ANPBEEPJIIE_PLGAEOMBNAM_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
