#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JNBAOBNFMGO__CTOR_OFFSET UNITYSDK_OFFSET(0xFEE2790)

inline static constexpr unsigned int JNBAOBNFMGO_TypeDefinitionIndex = 59068;

class JNBAOBNFMGO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBAOBNFMGO__CTOR_OFFSET))(this);
	}
};
