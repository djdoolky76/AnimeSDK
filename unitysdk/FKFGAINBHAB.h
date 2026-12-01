#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FKFGAINBHAB__CTOR_OFFSET UNITYSDK_OFFSET(0x17BAD140)

inline static constexpr unsigned int FKFGAINBHAB_TypeDefinitionIndex = 84924;

class FKFGAINBHAB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKFGAINBHAB__CTOR_OFFSET))(this);
	}
};
