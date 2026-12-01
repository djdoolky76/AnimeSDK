#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NEFHDILLNJC__CTOR_OFFSET UNITYSDK_OFFSET(0x140CE690)

inline static constexpr unsigned int NEFHDILLNJC_TypeDefinitionIndex = 77620;

class NEFHDILLNJC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEFHDILLNJC__CTOR_OFFSET))(this);
	}
};
