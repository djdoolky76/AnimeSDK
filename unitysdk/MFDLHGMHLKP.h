#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MFDLHGMHLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC82F0)

inline static constexpr unsigned int MFDLHGMHLKP_TypeDefinitionIndex = 64033;

class MFDLHGMHLKP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFDLHGMHLKP__CTOR_OFFSET))(this);
	}
};
