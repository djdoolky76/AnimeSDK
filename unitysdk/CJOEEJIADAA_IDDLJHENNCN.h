#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAnimatorBeHitPriorities; }
namespace System { class Action; }

#define CJOEEJIADAA_IDDLJHENNCN_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13956170)
#define CJOEEJIADAA_IDDLJHENNCN__CTOR_OFFSET UNITYSDK_OFFSET(0x13956160)

inline static constexpr unsigned int CJOEEJIADAA_IDDLJHENNCN_TypeDefinitionIndex = 46971;

class CJOEEJIADAA_IDDLJHENNCN : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJOEEJIADAA_IDDLJHENNCN__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigAnimatorBeHitPriorities* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAnimatorBeHitPriorities*))((::PBYTE)hIl2Cpp + CJOEEJIADAA_IDDLJHENNCN_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
