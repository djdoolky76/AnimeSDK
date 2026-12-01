#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class EffectPatternInfoConfig; }
namespace System { class Action; }

#define CLKDGONEJDK_MMGHCHHEIHE_FEGHIAELAMP_OFFSET UNITYSDK_OFFSET(0x192C6CC0)
#define CLKDGONEJDK_MMGHCHHEIHE__CTOR_OFFSET UNITYSDK_OFFSET(0x192C6CB0)

inline static constexpr unsigned int CLKDGONEJDK_MMGHCHHEIHE_TypeDefinitionIndex = 53657;

class CLKDGONEJDK_MMGHCHHEIHE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKDGONEJDK_MMGHCHHEIHE__CTOR_OFFSET))(this);
	}

	::System::Void FEGHIAELAMP(::MoleMole::Config::EffectPatternInfoConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::EffectPatternInfoConfig*))((::PBYTE)hIl2Cpp + CLKDGONEJDK_MMGHCHHEIHE_FEGHIAELAMP_OFFSET))(this, HBJOMBHDEDL);
	}
};
