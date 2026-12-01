#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LGIAHKKBCGC__CTOR_OFFSET UNITYSDK_OFFSET(0x12658800)

inline static constexpr unsigned int LGIAHKKBCGC_TypeDefinitionIndex = 75715;

class LGIAHKKBCGC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGIAHKKBCGC__CTOR_OFFSET))(this);
	}
};
