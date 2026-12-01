#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GDLCIOGCFCO__CTOR_OFFSET UNITYSDK_OFFSET(0x16076B80)

inline static constexpr unsigned int GDLCIOGCFCO_TypeDefinitionIndex = 80386;

class GDLCIOGCFCO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDLCIOGCFCO__CTOR_OFFSET))(this);
	}
};
