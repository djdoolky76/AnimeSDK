#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GBIILNGFHKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1575FC00)

inline static constexpr unsigned int GBIILNGFHKI_TypeDefinitionIndex = 72059;

class GBIILNGFHKI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBIILNGFHKI__CTOR_OFFSET))(this);
	}
};
