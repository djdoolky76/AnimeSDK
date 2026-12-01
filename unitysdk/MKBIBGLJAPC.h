#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MKBIBGLJAPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1082A6F0)

inline static constexpr unsigned int MKBIBGLJAPC_TypeDefinitionIndex = 77275;

class MKBIBGLJAPC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKBIBGLJAPC__CTOR_OFFSET))(this);
	}
};
