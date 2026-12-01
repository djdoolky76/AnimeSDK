#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CMKINPGFALF__CTOR_OFFSET UNITYSDK_OFFSET(0x13966230)

inline static constexpr unsigned int CMKINPGFALF_TypeDefinitionIndex = 57540;

class CMKINPGFALF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKINPGFALF__CTOR_OFFSET))(this);
	}
};
