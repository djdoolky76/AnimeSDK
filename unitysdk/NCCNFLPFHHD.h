#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NCCNFLPFHHD__CTOR_OFFSET UNITYSDK_OFFSET(0xF070970)

inline static constexpr unsigned int NCCNFLPFHHD_TypeDefinitionIndex = 69093;

class NCCNFLPFHHD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCNFLPFHHD__CTOR_OFFSET))(this);
	}
};
