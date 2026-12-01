#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IEHNJHFKNNG__CTOR_OFFSET UNITYSDK_OFFSET(0x11678720)

inline static constexpr unsigned int IEHNJHFKNNG_TypeDefinitionIndex = 59659;

class IEHNJHFKNNG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEHNJHFKNNG__CTOR_OFFSET))(this);
	}
};
