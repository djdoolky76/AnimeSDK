#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JFJLICBIEHC__CTOR_OFFSET UNITYSDK_OFFSET(0x19ED93A0)

inline static constexpr unsigned int JFJLICBIEHC_TypeDefinitionIndex = 40401;

class JFJLICBIEHC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFJLICBIEHC__CTOR_OFFSET))(this);
	}
};
