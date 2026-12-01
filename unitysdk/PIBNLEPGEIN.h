#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PIBNLEPGEIN__CTOR_OFFSET UNITYSDK_OFFSET(0x13119A90)

inline static constexpr unsigned int PIBNLEPGEIN_TypeDefinitionIndex = 52314;

class PIBNLEPGEIN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBNLEPGEIN__CTOR_OFFSET))(this);
	}
};
