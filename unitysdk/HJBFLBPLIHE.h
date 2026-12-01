#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define HJBFLBPLIHE__CTOR_OFFSET UNITYSDK_OFFSET(0x173ED640)

inline static constexpr unsigned int HJBFLBPLIHE_TypeDefinitionIndex = 76467;

class HJBFLBPLIHE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBFLBPLIHE__CTOR_OFFSET))(this);
	}
};
