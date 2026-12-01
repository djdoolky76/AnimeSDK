#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MFNEFKMJPBD__CTOR_OFFSET UNITYSDK_OFFSET(0x15654CC0)

inline static constexpr unsigned int MFNEFKMJPBD_TypeDefinitionIndex = 92191;

class MFNEFKMJPBD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNEFKMJPBD__CTOR_OFFSET))(this);
	}
};
