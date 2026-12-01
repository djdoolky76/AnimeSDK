#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OAOCNDNHLFG__CTOR_OFFSET UNITYSDK_OFFSET(0x136C32A0)

inline static constexpr unsigned int OAOCNDNHLFG_TypeDefinitionIndex = 75984;

class OAOCNDNHLFG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOCNDNHLFG__CTOR_OFFSET))(this);
	}
};
