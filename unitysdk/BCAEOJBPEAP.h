#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BCAEOJBPEAP__CTOR_OFFSET UNITYSDK_OFFSET(0x15B2AC40)

inline static constexpr unsigned int BCAEOJBPEAP_TypeDefinitionIndex = 62269;

class BCAEOJBPEAP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCAEOJBPEAP__CTOR_OFFSET))(this);
	}
};
