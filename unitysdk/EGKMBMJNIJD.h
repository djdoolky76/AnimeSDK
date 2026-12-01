#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EGKMBMJNIJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1445ACD0)

inline static constexpr unsigned int EGKMBMJNIJD_TypeDefinitionIndex = 58143;

class EGKMBMJNIJD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGKMBMJNIJD__CTOR_OFFSET))(this);
	}
};
