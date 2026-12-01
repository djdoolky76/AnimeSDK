#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BPPKKEJCMFM__CTOR_OFFSET UNITYSDK_OFFSET(0x11508490)

inline static constexpr unsigned int BPPKKEJCMFM_TypeDefinitionIndex = 63250;

class BPPKKEJCMFM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPKKEJCMFM__CTOR_OFFSET))(this);
	}
};
