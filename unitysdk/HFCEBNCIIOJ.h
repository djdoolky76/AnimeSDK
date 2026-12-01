#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define HFCEBNCIIOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC7D20)

inline static constexpr unsigned int HFCEBNCIIOJ_TypeDefinitionIndex = 73892;

class HFCEBNCIIOJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFCEBNCIIOJ__CTOR_OFFSET))(this);
	}
};
