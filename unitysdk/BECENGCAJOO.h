#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BECENGCAJOO__CTOR_OFFSET UNITYSDK_OFFSET(0x14B5FF00)

inline static constexpr unsigned int BECENGCAJOO_TypeDefinitionIndex = 68501;

class BECENGCAJOO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BECENGCAJOO__CTOR_OFFSET))(this);
	}
};
