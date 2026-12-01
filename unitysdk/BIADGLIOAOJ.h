#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BIADGLIOAOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16768D10)

inline static constexpr unsigned int BIADGLIOAOJ_TypeDefinitionIndex = 52350;

class BIADGLIOAOJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIADGLIOAOJ__CTOR_OFFSET))(this);
	}
};
