#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EGECFLMLJLM__CTOR_OFFSET UNITYSDK_OFFSET(0x19A36C70)

inline static constexpr unsigned int EGECFLMLJLM_TypeDefinitionIndex = 60466;

class EGECFLMLJLM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGECFLMLJLM__CTOR_OFFSET))(this);
	}
};
