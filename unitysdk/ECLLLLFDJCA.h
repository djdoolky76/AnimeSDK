#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ECLLLLFDJCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C57D930)

inline static constexpr unsigned int ECLLLLFDJCA_TypeDefinitionIndex = 52743;

class ECLLLLFDJCA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECLLLLFDJCA__CTOR_OFFSET))(this);
	}
};
