#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AGFBMOHCJFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x144AF150)

inline static constexpr unsigned int AGFBMOHCJFJ_TypeDefinitionIndex = 72433;

class AGFBMOHCJFJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFBMOHCJFJ__CTOR_OFFSET))(this);
	}
};
