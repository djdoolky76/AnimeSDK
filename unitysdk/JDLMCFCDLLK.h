#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define JDLMCFCDLLK__CTOR_OFFSET UNITYSDK_OFFSET(0x19ECC980)

inline static constexpr unsigned int JDLMCFCDLLK_TypeDefinitionIndex = 68129;

class JDLMCFCDLLK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDLMCFCDLLK__CTOR_OFFSET))(this);
	}
};
