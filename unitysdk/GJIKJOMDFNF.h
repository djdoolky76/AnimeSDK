#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GJIKJOMDFNF__CTOR_OFFSET UNITYSDK_OFFSET(0x12DA2190)

inline static constexpr unsigned int GJIKJOMDFNF_TypeDefinitionIndex = 77966;

class GJIKJOMDFNF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIKJOMDFNF__CTOR_OFFSET))(this);
	}
};
