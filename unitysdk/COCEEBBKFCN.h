#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define COCEEBBKFCN__CTOR_OFFSET UNITYSDK_OFFSET(0x191DB6D0)

inline static constexpr unsigned int COCEEBBKFCN_TypeDefinitionIndex = 48108;

class COCEEBBKFCN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COCEEBBKFCN__CTOR_OFFSET))(this);
	}
};
