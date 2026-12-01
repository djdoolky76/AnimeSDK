#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ABJFDGCNDPH__CTOR_OFFSET UNITYSDK_OFFSET(0x146925B0)

inline static constexpr unsigned int ABJFDGCNDPH_TypeDefinitionIndex = 76437;

class ABJFDGCNDPH : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABJFDGCNDPH__CTOR_OFFSET))(this);
	}
};
