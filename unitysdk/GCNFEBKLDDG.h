#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GCNFEBKLDDG__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0FFF0)

inline static constexpr unsigned int GCNFEBKLDDG_TypeDefinitionIndex = 60067;

class GCNFEBKLDDG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNFEBKLDDG__CTOR_OFFSET))(this);
	}
};
