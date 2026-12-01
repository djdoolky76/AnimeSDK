#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MOKPLOPNAEM__CTOR_OFFSET UNITYSDK_OFFSET(0x159D7D40)

inline static constexpr unsigned int MOKPLOPNAEM_TypeDefinitionIndex = 52776;

class MOKPLOPNAEM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOKPLOPNAEM__CTOR_OFFSET))(this);
	}
};
