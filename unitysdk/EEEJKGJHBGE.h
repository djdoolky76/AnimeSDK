#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EEEJKGJHBGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C598480)

inline static constexpr unsigned int EEEJKGJHBGE_TypeDefinitionIndex = 84058;

class EEEJKGJHBGE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEEJKGJHBGE__CTOR_OFFSET))(this);
	}
};
