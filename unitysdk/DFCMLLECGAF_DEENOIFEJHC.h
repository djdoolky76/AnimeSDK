#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSpecialEffectHitData; }
namespace System { class Action; }

#define DFCMLLECGAF_DEENOIFEJHC_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1AE65960)
#define DFCMLLECGAF_DEENOIFEJHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE65950)

inline static constexpr unsigned int DFCMLLECGAF_DEENOIFEJHC_TypeDefinitionIndex = 49255;

class DFCMLLECGAF_DEENOIFEJHC : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCMLLECGAF_DEENOIFEJHC__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigSpecialEffectHitData* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSpecialEffectHitData*))((::PBYTE)hIl2Cpp + DFCMLLECGAF_DEENOIFEJHC_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
