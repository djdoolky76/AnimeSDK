#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigWanderMove; }
namespace System { class Action; }

#define DGCGFKODCOH_IOPGEBFDMGC_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14415F10)
#define DGCGFKODCOH_IOPGEBFDMGC__CTOR_OFFSET UNITYSDK_OFFSET(0x14415F00)

inline static constexpr unsigned int DGCGFKODCOH_IOPGEBFDMGC_TypeDefinitionIndex = 44535;

class DGCGFKODCOH_IOPGEBFDMGC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGCGFKODCOH_IOPGEBFDMGC__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigWanderMove* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigWanderMove*))((::PBYTE)hIl2Cpp + DGCGFKODCOH_IOPGEBFDMGC_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
