#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define LKAFLJBCPLO__CTOR_OFFSET UNITYSDK_OFFSET(0x12666D40)

inline static constexpr unsigned int LKAFLJBCPLO_TypeDefinitionIndex = 73281;

class LKAFLJBCPLO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKAFLJBCPLO__CTOR_OFFSET))(this);
	}
};
