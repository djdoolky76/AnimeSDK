#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GLGGKJKDLFE__CTOR_OFFSET UNITYSDK_OFFSET(0x13B9C9C0)

inline static constexpr unsigned int GLGGKJKDLFE_TypeDefinitionIndex = 63792;

class GLGGKJKDLFE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGKJKDLFE__CTOR_OFFSET))(this);
	}
};
