#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KLNKEJJJKHP__CTOR_OFFSET UNITYSDK_OFFSET(0x17F43AF0)

inline static constexpr unsigned int KLNKEJJJKHP_TypeDefinitionIndex = 65779;

class KLNKEJJJKHP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNKEJJJKHP__CTOR_OFFSET))(this);
	}
};
