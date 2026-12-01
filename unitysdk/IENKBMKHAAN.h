#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IENKBMKHAAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A12F110)

inline static constexpr unsigned int IENKBMKHAAN_TypeDefinitionIndex = 55375;

class IENKBMKHAAN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IENKBMKHAAN__CTOR_OFFSET))(this);
	}
};
