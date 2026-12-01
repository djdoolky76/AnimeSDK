#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OKEJGHNKEFH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5BE480)

inline static constexpr unsigned int OKEJGHNKEFH_TypeDefinitionIndex = 71520;

class OKEJGHNKEFH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKEJGHNKEFH__CTOR_OFFSET))(this);
	}
};
