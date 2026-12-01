#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JBLNKFMPIAF__CTOR_OFFSET UNITYSDK_OFFSET(0x14D85330)

inline static constexpr unsigned int JBLNKFMPIAF_TypeDefinitionIndex = 73927;

class JBLNKFMPIAF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBLNKFMPIAF__CTOR_OFFSET))(this);
	}
};
