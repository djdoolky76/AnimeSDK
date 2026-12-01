#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BPJEILKLKHG__CTOR_OFFSET UNITYSDK_OFFSET(0x140334D0)

inline static constexpr unsigned int BPJEILKLKHG_TypeDefinitionIndex = 85398;

class BPJEILKLKHG : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJEILKLKHG__CTOR_OFFSET))(this);
	}
};
