#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DEDECKHOKMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1764E1B0)

inline static constexpr unsigned int DEDECKHOKMP_TypeDefinitionIndex = 85401;

class DEDECKHOKMP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEDECKHOKMP__CTOR_OFFSET))(this);
	}
};
