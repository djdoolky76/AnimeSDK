#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMBACCBOOAA.h"

#define LGEBGDBEBAN__CTOR_OFFSET UNITYSDK_OFFSET(0x13F360B0)

inline static constexpr unsigned int LGEBGDBEBAN_TypeDefinitionIndex = 62751;

class LGEBGDBEBAN : public ::DMBACCBOOAA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGEBGDBEBAN__CTOR_OFFSET))(this);
	}
};
