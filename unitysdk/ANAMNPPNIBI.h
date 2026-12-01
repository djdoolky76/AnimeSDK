#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ANAMNPPNIBI__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAC740)

inline static constexpr unsigned int ANAMNPPNIBI_TypeDefinitionIndex = 92515;

class ANAMNPPNIBI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAMNPPNIBI__CTOR_OFFSET))(this);
	}
};
