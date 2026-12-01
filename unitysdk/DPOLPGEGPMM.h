#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DPOLPGEGPMM__CTOR_OFFSET UNITYSDK_OFFSET(0x14439140)

inline static constexpr unsigned int DPOLPGEGPMM_TypeDefinitionIndex = 76323;

class DPOLPGEGPMM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOLPGEGPMM__CTOR_OFFSET))(this);
	}
};
