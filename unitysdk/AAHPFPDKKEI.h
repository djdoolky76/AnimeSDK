#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AAHPFPDKKEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B379840)

inline static constexpr unsigned int AAHPFPDKKEI_TypeDefinitionIndex = 53339;

class AAHPFPDKKEI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHPFPDKKEI__CTOR_OFFSET))(this);
	}
};
