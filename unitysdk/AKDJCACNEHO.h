#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AKDJCACNEHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1381E880)

inline static constexpr unsigned int AKDJCACNEHO_TypeDefinitionIndex = 61064;

class AKDJCACNEHO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDJCACNEHO__CTOR_OFFSET))(this);
	}
};
