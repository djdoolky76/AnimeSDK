#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IHOKAKAPOFF__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6E1D0)

inline static constexpr unsigned int IHOKAKAPOFF_TypeDefinitionIndex = 56197;

class IHOKAKAPOFF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHOKAKAPOFF__CTOR_OFFSET))(this);
	}
};
