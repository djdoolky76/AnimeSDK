#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PGHBIGMPIOC.h"
#include "unitysdk/System/Object.h"

#define DKJMIHMDKBL_HFLMDGBFOIC_OFFSET UNITYSDK_OFFSET(0x20F61C70)
#define DKJMIHMDKBL__CTOR_OFFSET UNITYSDK_OFFSET(0x20F61CB0)

inline static constexpr unsigned int DKJMIHMDKBL_TypeDefinitionIndex = 29586;

class DKJMIHMDKBL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJMIHMDKBL__CTOR_OFFSET))(this);
	}

	::PGHBIGMPIOC HFLMDGBFOIC()
	{
		return ((::PGHBIGMPIOC(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJMIHMDKBL_HFLMDGBFOIC_OFFSET))(this);
	}
};
