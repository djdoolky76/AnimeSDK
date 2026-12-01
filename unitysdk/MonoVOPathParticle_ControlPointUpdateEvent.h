#pragma once
#include "unitysdk/unitysdk.h"

#define MONOVOPATHPARTICLE_CONTROLPOINTUPDATEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x16172260)

inline static constexpr unsigned int MonoVOPathParticle_ControlPointUpdateEvent_TypeDefinitionIndex = 66755;

class MonoVOPathParticle_ControlPointUpdateEvent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONOVOPATHPARTICLE_CONTROLPOINTUPDATEEVENT__CTOR_OFFSET))(this);
	}
};
