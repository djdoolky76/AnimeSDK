#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KNDKFFKFHCA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E8C650)

inline static constexpr unsigned int KNDKFFKFHCA_TypeDefinitionIndex = 94153;

class KNDKFFKFHCA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNDKFFKFHCA__CTOR_OFFSET))(this);
	}
};
