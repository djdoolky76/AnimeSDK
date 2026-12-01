#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define EKCAJPAJGJO__CTOR_OFFSET UNITYSDK_OFFSET(0x156B4390)

inline static constexpr unsigned int EKCAJPAJGJO_TypeDefinitionIndex = 66879;

class EKCAJPAJGJO : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKCAJPAJGJO__CTOR_OFFSET))(this);
	}
};
