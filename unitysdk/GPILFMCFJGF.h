#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GPILFMCFJGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1520B180)

inline static constexpr unsigned int GPILFMCFJGF_TypeDefinitionIndex = 86864;

class GPILFMCFJGF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPILFMCFJGF__CTOR_OFFSET))(this);
	}
};
