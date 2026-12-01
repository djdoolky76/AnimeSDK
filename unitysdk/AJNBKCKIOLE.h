#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AJNBKCKIOLE__CTOR_OFFSET UNITYSDK_OFFSET(0x179BC090)

inline static constexpr unsigned int AJNBKCKIOLE_TypeDefinitionIndex = 67149;

class AJNBKCKIOLE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJNBKCKIOLE__CTOR_OFFSET))(this);
	}
};
