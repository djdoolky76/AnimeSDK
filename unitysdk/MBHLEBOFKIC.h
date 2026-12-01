#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MBHLEBOFKIC__CTOR_OFFSET UNITYSDK_OFFSET(0x15DBF790)

inline static constexpr unsigned int MBHLEBOFKIC_TypeDefinitionIndex = 70725;

class MBHLEBOFKIC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHLEBOFKIC__CTOR_OFFSET))(this);
	}
};
