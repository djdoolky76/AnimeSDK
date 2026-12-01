#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GFIOJAMJFMM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A08140)

inline static constexpr unsigned int GFIOJAMJFMM_TypeDefinitionIndex = 88210;

class GFIOJAMJFMM : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIOJAMJFMM__CTOR_OFFSET))(this);
	}
};
