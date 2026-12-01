#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JHMJPHINFLA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0A07E0)

inline static constexpr unsigned int JHMJPHINFLA_TypeDefinitionIndex = 40142;

class JHMJPHINFLA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHMJPHINFLA__CTOR_OFFSET))(this);
	}
};
