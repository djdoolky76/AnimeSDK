#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define POCABIPBHII__CTOR_OFFSET UNITYSDK_OFFSET(0x1E18E710)

inline static constexpr unsigned int POCABIPBHII_TypeDefinitionIndex = 69957;

class POCABIPBHII : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POCABIPBHII__CTOR_OFFSET))(this);
	}
};
