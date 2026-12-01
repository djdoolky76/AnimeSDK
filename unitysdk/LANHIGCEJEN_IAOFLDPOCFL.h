#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OIEKIHAOHHM;

#define LANHIGCEJEN_IAOFLDPOCFL_ABILAIINGHA_OFFSET UNITYSDK_OFFSET(0x1A7064D0)
#define LANHIGCEJEN_IAOFLDPOCFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7064C0)

inline static constexpr unsigned int LANHIGCEJEN_IAOFLDPOCFL_TypeDefinitionIndex = 54228;

class LANHIGCEJEN_IAOFLDPOCFL : public ::System::Object
{
public:
	::OIEKIHAOHHM* EJFLFHLEHGF; // 0x10
	::System::Boolean ONFHHJELJBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_IAOFLDPOCFL__CTOR_OFFSET))(this);
	}

	::System::Void ABILAIINGHA(::CAJPOMFEFDH* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_IAOFLDPOCFL_ABILAIINGHA_OFFSET))(this, FNBDDGINFIM);
	}
};
