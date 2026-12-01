#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JEAPIFLFBIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C912090)

inline static constexpr unsigned int JEAPIFLFBIO_TypeDefinitionIndex = 76469;

class JEAPIFLFBIO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEAPIFLFBIO__CTOR_OFFSET))(this);
	}
};
