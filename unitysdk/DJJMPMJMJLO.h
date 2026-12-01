#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DJJMPMJMJLO__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC4A50)

inline static constexpr unsigned int DJJMPMJMJLO_TypeDefinitionIndex = 55048;

class DJJMPMJMJLO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJJMPMJMJLO__CTOR_OFFSET))(this);
	}
};
