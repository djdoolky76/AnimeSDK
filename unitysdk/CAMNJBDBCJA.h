#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CAMNJBDBCJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1392EDA0)

inline static constexpr unsigned int CAMNJBDBCJA_TypeDefinitionIndex = 45069;

class CAMNJBDBCJA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMNJBDBCJA__CTOR_OFFSET))(this);
	}
};
