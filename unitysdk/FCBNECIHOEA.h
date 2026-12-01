#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FCBNECIHOEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1732CA70)

inline static constexpr unsigned int FCBNECIHOEA_TypeDefinitionIndex = 96900;

class FCBNECIHOEA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBNECIHOEA__CTOR_OFFSET))(this);
	}
};
