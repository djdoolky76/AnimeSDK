#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IIHJJIJLNNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1659C6E0)

inline static constexpr unsigned int IIHJJIJLNNG_TypeDefinitionIndex = 83802;

class IIHJJIJLNNG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIHJJIJLNNG__CTOR_OFFSET))(this);
	}
};
