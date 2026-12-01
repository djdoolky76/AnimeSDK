#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LFOOLGCOECJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1597ECB0)

inline static constexpr unsigned int LFOOLGCOECJ_TypeDefinitionIndex = 80943;

class LFOOLGCOECJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOOLGCOECJ__CTOR_OFFSET))(this);
	}
};
