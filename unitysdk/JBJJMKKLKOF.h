#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JBJJMKKLKOF__CTOR_OFFSET UNITYSDK_OFFSET(0x15627360)

inline static constexpr unsigned int JBJJMKKLKOF_TypeDefinitionIndex = 73694;

class JBJJMKKLKOF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBJJMKKLKOF__CTOR_OFFSET))(this);
	}
};
