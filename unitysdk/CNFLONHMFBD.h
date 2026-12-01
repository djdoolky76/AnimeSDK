#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CNFLONHMFBD__CTOR_OFFSET UNITYSDK_OFFSET(0x142D4C00)

inline static constexpr unsigned int CNFLONHMFBD_TypeDefinitionIndex = 69736;

class CNFLONHMFBD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNFLONHMFBD__CTOR_OFFSET))(this);
	}
};
