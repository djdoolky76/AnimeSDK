#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GDLPCGCEGHH__CTOR_OFFSET UNITYSDK_OFFSET(0x16832720)

inline static constexpr unsigned int GDLPCGCEGHH_TypeDefinitionIndex = 63603;

class GDLPCGCEGHH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLPCGCEGHH__CTOR_OFFSET))(this);
	}
};
