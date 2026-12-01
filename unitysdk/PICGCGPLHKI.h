#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PICGCGPLHKI__CTOR_OFFSET UNITYSDK_OFFSET(0x192B0430)

inline static constexpr unsigned int PICGCGPLHKI_TypeDefinitionIndex = 66830;

class PICGCGPLHKI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PICGCGPLHKI__CTOR_OFFSET))(this);
	}
};
