#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IPAMCKMIGOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7D960)

inline static constexpr unsigned int IPAMCKMIGOJ_TypeDefinitionIndex = 84171;

class IPAMCKMIGOJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPAMCKMIGOJ__CTOR_OFFSET))(this);
	}
};
