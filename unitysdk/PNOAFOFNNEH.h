#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PNOAFOFNNEH__CTOR_OFFSET UNITYSDK_OFFSET(0x13138C30)

inline static constexpr unsigned int PNOAFOFNNEH_TypeDefinitionIndex = 71353;

class PNOAFOFNNEH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNOAFOFNNEH__CTOR_OFFSET))(this);
	}
};
