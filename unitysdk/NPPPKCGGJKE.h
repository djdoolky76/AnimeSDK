#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NPPPKCGGJKE__CTOR_OFFSET UNITYSDK_OFFSET(0x12916630)

inline static constexpr unsigned int NPPPKCGGJKE_TypeDefinitionIndex = 44278;

class NPPPKCGGJKE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPPPKCGGJKE__CTOR_OFFSET))(this);
	}
};
