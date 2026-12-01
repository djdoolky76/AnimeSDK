#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BIADOOJGBFN__CTOR_OFFSET UNITYSDK_OFFSET(0x15A828D0)

inline static constexpr unsigned int BIADOOJGBFN_TypeDefinitionIndex = 96181;

class BIADOOJGBFN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIADOOJGBFN__CTOR_OFFSET))(this);
	}
};
