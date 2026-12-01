#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ELOOJMOJOPL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8B190)

inline static constexpr unsigned int ELOOJMOJOPL_TypeDefinitionIndex = 45152;

class ELOOJMOJOPL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELOOJMOJOPL__CTOR_OFFSET))(this);
	}
};
