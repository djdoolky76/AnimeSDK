#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JHGOFCILDPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C0120)

inline static constexpr unsigned int JHGOFCILDPP_TypeDefinitionIndex = 53375;

class JHGOFCILDPP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHGOFCILDPP__CTOR_OFFSET))(this);
	}
};
