#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define AGMEKCMIKLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE77DE0)

inline static constexpr unsigned int AGMEKCMIKLP_TypeDefinitionIndex = 80294;

class AGMEKCMIKLP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGMEKCMIKLP__CTOR_OFFSET))(this);
	}
};
