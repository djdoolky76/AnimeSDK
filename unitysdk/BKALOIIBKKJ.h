#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BKALOIIBKKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1B565D30)

inline static constexpr unsigned int BKALOIIBKKJ_TypeDefinitionIndex = 72274;

class BKALOIIBKKJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKALOIIBKKJ__CTOR_OFFSET))(this);
	}
};
