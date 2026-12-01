#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EMNMNHKFJIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17126F90)

inline static constexpr unsigned int EMNMNHKFJIM_TypeDefinitionIndex = 73529;

class EMNMNHKFJIM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNMNHKFJIM__CTOR_OFFSET))(this);
	}
};
