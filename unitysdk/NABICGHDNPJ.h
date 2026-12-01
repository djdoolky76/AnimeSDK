#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NABICGHDNPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x193BE550)

inline static constexpr unsigned int NABICGHDNPJ_TypeDefinitionIndex = 42422;

class NABICGHDNPJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABICGHDNPJ__CTOR_OFFSET))(this);
	}
};
