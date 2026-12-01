#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GFIBNJJJCJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13CA05C0)

inline static constexpr unsigned int GFIBNJJJCJL_TypeDefinitionIndex = 69916;

class GFIBNJJJCJL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIBNJJJCJL__CTOR_OFFSET))(this);
	}
};
