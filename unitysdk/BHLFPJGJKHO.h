#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BHLFPJGJKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABF520)

inline static constexpr unsigned int BHLFPJGJKHO_TypeDefinitionIndex = 66065;

class BHLFPJGJKHO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLFPJGJKHO__CTOR_OFFSET))(this);
	}
};
