#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EGHBOLNADJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1445AC50)

inline static constexpr unsigned int EGHBOLNADJK_TypeDefinitionIndex = 42998;

class EGHBOLNADJK : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGHBOLNADJK__CTOR_OFFSET))(this);
	}
};
