#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FJLCAJBCOHN__CTOR_OFFSET UNITYSDK_OFFSET(0x134A67B0)

inline static constexpr unsigned int FJLCAJBCOHN_TypeDefinitionIndex = 75516;

class FJLCAJBCOHN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJLCAJBCOHN__CTOR_OFFSET))(this);
	}
};
