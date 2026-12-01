#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GNMAEMKOBOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1789B4A0)

inline static constexpr unsigned int GNMAEMKOBOO_TypeDefinitionIndex = 72527;

class GNMAEMKOBOO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMAEMKOBOO__CTOR_OFFSET))(this);
	}
};
