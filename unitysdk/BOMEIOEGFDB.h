#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BOMEIOEGFDB__CTOR_OFFSET UNITYSDK_OFFSET(0x115071F0)

inline static constexpr unsigned int BOMEIOEGFDB_TypeDefinitionIndex = 89491;

class BOMEIOEGFDB : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMEIOEGFDB__CTOR_OFFSET))(this);
	}
};
