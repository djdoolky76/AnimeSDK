#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LCPDNIKPFIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1A712C70)

inline static constexpr unsigned int LCPDNIKPFIJ_TypeDefinitionIndex = 63884;

class LCPDNIKPFIJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCPDNIKPFIJ__CTOR_OFFSET))(this);
	}
};
