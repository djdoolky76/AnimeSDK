#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KGCDJKPDBFB__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD32C0)

inline static constexpr unsigned int KGCDJKPDBFB_TypeDefinitionIndex = 94033;

class KGCDJKPDBFB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCDJKPDBFB__CTOR_OFFSET))(this);
	}
};
