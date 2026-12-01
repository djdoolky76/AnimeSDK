#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GMMHMBCMBON__CTOR_OFFSET UNITYSDK_OFFSET(0x17542B70)

inline static constexpr unsigned int GMMHMBCMBON_TypeDefinitionIndex = 94646;

class GMMHMBCMBON : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMHMBCMBON__CTOR_OFFSET))(this);
	}
};
