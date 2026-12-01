#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BMABIMFCGDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1747AC30)

inline static constexpr unsigned int BMABIMFCGDB_TypeDefinitionIndex = 52618;

class BMABIMFCGDB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMABIMFCGDB__CTOR_OFFSET))(this);
	}
};
