#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MEKKLHBCBGC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D56130)

inline static constexpr unsigned int MEKKLHBCBGC_TypeDefinitionIndex = 51738;

class MEKKLHBCBGC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKKLHBCBGC__CTOR_OFFSET))(this);
	}
};
