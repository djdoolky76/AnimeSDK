#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define DEHOHLPLCHL__CTOR_OFFSET UNITYSDK_OFFSET(0x13ADF620)

inline static constexpr unsigned int DEHOHLPLCHL_TypeDefinitionIndex = 45996;

class DEHOHLPLCHL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHOHLPLCHL__CTOR_OFFSET))(this);
	}
};
