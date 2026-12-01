#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AGCDGNIFPLB__CTOR_OFFSET UNITYSDK_OFFSET(0x144AE4D0)

inline static constexpr unsigned int AGCDGNIFPLB_TypeDefinitionIndex = 86951;

class AGCDGNIFPLB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCDGNIFPLB__CTOR_OFFSET))(this);
	}
};
