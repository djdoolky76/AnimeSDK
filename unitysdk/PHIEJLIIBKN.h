#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PHIEJLIIBKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C197F40)

inline static constexpr unsigned int PHIEJLIIBKN_TypeDefinitionIndex = 87233;

class PHIEJLIIBKN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHIEJLIIBKN__CTOR_OFFSET))(this);
	}
};
