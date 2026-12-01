#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FOGEEILKIKB__CTOR_OFFSET UNITYSDK_OFFSET(0x17773540)

inline static constexpr unsigned int FOGEEILKIKB_TypeDefinitionIndex = 48567;

class FOGEEILKIKB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOGEEILKIKB__CTOR_OFFSET))(this);
	}
};
