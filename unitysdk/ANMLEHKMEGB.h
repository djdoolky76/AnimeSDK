#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ANMLEHKMEGB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A96D10)

inline static constexpr unsigned int ANMLEHKMEGB_TypeDefinitionIndex = 69385;

class ANMLEHKMEGB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANMLEHKMEGB__CTOR_OFFSET))(this);
	}
};
