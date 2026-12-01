#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define HHLABJMCJII__CTOR_OFFSET UNITYSDK_OFFSET(0x13A57AF0)

inline static constexpr unsigned int HHLABJMCJII_TypeDefinitionIndex = 63030;

class HHLABJMCJII : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHLABJMCJII__CTOR_OFFSET))(this);
	}
};
