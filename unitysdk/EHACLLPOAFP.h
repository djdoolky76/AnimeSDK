#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EHACLLPOAFP__CTOR_OFFSET UNITYSDK_OFFSET(0x156AC0F0)

inline static constexpr unsigned int EHACLLPOAFP_TypeDefinitionIndex = 89821;

class EHACLLPOAFP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHACLLPOAFP__CTOR_OFFSET))(this);
	}
};
