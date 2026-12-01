#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DCJOCAAOAKE__CTOR_OFFSET UNITYSDK_OFFSET(0x142F1A60)

inline static constexpr unsigned int DCJOCAAOAKE_TypeDefinitionIndex = 80308;

class DCJOCAAOAKE : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCJOCAAOAKE__CTOR_OFFSET))(this);
	}
};
