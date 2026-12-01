#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define OFLDJLIFNHB__CTOR_OFFSET UNITYSDK_OFFSET(0x15DE7090)

inline static constexpr unsigned int OFLDJLIFNHB_TypeDefinitionIndex = 56220;

class OFLDJLIFNHB : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFLDJLIFNHB__CTOR_OFFSET))(this);
	}
};
