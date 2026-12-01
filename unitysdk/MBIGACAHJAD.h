#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MBIGACAHJAD__CTOR_OFFSET UNITYSDK_OFFSET(0x15648DF0)

inline static constexpr unsigned int MBIGACAHJAD_TypeDefinitionIndex = 93117;

class MBIGACAHJAD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBIGACAHJAD__CTOR_OFFSET))(this);
	}
};
