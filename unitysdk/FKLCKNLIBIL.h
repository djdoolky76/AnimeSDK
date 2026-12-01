#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FKLCKNLIBIL__CTOR_OFFSET UNITYSDK_OFFSET(0x1776C590)

inline static constexpr unsigned int FKLCKNLIBIL_TypeDefinitionIndex = 78217;

class FKLCKNLIBIL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLCKNLIBIL__CTOR_OFFSET))(this);
	}
};
