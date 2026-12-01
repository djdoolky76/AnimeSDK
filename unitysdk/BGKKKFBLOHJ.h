#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BGKKKFBLOHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1833BE10)

inline static constexpr unsigned int BGKKKFBLOHJ_TypeDefinitionIndex = 86029;

class BGKKKFBLOHJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKKKFBLOHJ__CTOR_OFFSET))(this);
	}
};
