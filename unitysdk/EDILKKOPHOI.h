#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EDILKKOPHOI__CTOR_OFFSET UNITYSDK_OFFSET(0x146755C0)

inline static constexpr unsigned int EDILKKOPHOI_TypeDefinitionIndex = 56678;

class EDILKKOPHOI : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDILKKOPHOI__CTOR_OFFSET))(this);
	}
};
