#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AHOJCDIMLAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D11A6A0)

inline static constexpr unsigned int AHOJCDIMLAJ_TypeDefinitionIndex = 42458;

class AHOJCDIMLAJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHOJCDIMLAJ__CTOR_OFFSET))(this);
	}
};
