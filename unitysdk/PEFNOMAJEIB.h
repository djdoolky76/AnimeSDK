#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PEFNOMAJEIB__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8AC20)

inline static constexpr unsigned int PEFNOMAJEIB_TypeDefinitionIndex = 46144;

class PEFNOMAJEIB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEFNOMAJEIB__CTOR_OFFSET))(this);
	}
};
