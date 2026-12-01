#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NEGOGJHDJHK__CTOR_OFFSET UNITYSDK_OFFSET(0x135498A0)

inline static constexpr unsigned int NEGOGJHDJHK_TypeDefinitionIndex = 58817;

class NEGOGJHDJHK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGOGJHDJHK__CTOR_OFFSET))(this);
	}
};
