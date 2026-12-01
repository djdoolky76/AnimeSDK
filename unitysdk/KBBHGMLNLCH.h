#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KBBHGMLNLCH__CTOR_OFFSET UNITYSDK_OFFSET(0x158360A0)

inline static constexpr unsigned int KBBHGMLNLCH_TypeDefinitionIndex = 84237;

class KBBHGMLNLCH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBHGMLNLCH__CTOR_OFFSET))(this);
	}
};
