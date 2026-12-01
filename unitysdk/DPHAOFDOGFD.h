#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DPHAOFDOGFD__CTOR_OFFSET UNITYSDK_OFFSET(0x170866B0)

inline static constexpr unsigned int DPHAOFDOGFD_TypeDefinitionIndex = 56161;

class DPHAOFDOGFD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHAOFDOGFD__CTOR_OFFSET))(this);
	}
};
