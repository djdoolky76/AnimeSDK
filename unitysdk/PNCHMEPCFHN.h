#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PNCHMEPCFHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF38AA0)

inline static constexpr unsigned int PNCHMEPCFHN_TypeDefinitionIndex = 91658;

class PNCHMEPCFHN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCHMEPCFHN__CTOR_OFFSET))(this);
	}
};
