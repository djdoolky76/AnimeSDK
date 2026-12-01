#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IFMJCOFCIBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A133B90)

inline static constexpr unsigned int IFMJCOFCIBE_TypeDefinitionIndex = 47501;

class IFMJCOFCIBE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMJCOFCIBE__CTOR_OFFSET))(this);
	}
};
