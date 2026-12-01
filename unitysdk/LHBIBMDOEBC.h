#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LHBIBMDOEBC__CTOR_OFFSET UNITYSDK_OFFSET(0x12659A80)

inline static constexpr unsigned int LHBIBMDOEBC_TypeDefinitionIndex = 76602;

class LHBIBMDOEBC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHBIBMDOEBC__CTOR_OFFSET))(this);
	}
};
