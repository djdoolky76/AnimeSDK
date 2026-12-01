#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBAKIFAABPH;

#define PLLELFHEFIP_SPAWN_OFFSET UNITYSDK_OFFSET(0x1660D600)
#define PLLELFHEFIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1660D680)

inline static constexpr unsigned int PLLELFHEFIP_TypeDefinitionIndex = 52385;

class PLLELFHEFIP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLELFHEFIP__CTOR_OFFSET))(this);
	}

	::NBAKIFAABPH* Spawn()
	{
		return ((::NBAKIFAABPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLELFHEFIP_SPAWN_OFFSET))(this);
	}
};
