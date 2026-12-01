#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LJGNKABBEML__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBEB80)

inline static constexpr unsigned int LJGNKABBEML_TypeDefinitionIndex = 64183;

class LJGNKABBEML : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGNKABBEML__CTOR_OFFSET))(this);
	}
};
