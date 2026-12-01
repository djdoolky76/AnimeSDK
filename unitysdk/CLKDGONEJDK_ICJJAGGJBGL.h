#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class EffectPatternInfoBatchLoad; }
namespace System { class Action; }

#define CLKDGONEJDK_ICJJAGGJBGL_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13963120)
#define CLKDGONEJDK_ICJJAGGJBGL__CTOR_OFFSET UNITYSDK_OFFSET(0x13963110)

inline static constexpr unsigned int CLKDGONEJDK_ICJJAGGJBGL_TypeDefinitionIndex = 53661;

class CLKDGONEJDK_ICJJAGGJBGL : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Boolean CGPLGGDOKPK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKDGONEJDK_ICJJAGGJBGL__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::EffectPatternInfoBatchLoad* LLALICJHPHO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectPatternInfoBatchLoad*))((::PBYTE)hIl2Cpp + CLKDGONEJDK_ICJJAGGJBGL_FCOIGNAJIFL_OFFSET))(this, LLALICJHPHO);
	}
};
