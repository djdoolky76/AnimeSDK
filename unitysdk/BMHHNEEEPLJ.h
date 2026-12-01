#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BMHHNEEEPLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x177BACE0)

inline static constexpr unsigned int BMHHNEEEPLJ_TypeDefinitionIndex = 53174;

class BMHHNEEEPLJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHHNEEEPLJ__CTOR_OFFSET))(this);
	}
};
