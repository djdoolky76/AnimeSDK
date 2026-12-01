#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EFABBJOHKNC__CTOR_OFFSET UNITYSDK_OFFSET(0x19B80790)

inline static constexpr unsigned int EFABBJOHKNC_TypeDefinitionIndex = 48750;

class EFABBJOHKNC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFABBJOHKNC__CTOR_OFFSET))(this);
	}
};
