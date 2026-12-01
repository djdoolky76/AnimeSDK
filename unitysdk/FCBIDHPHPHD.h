#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FCBIDHPHPHD__CTOR_OFFSET UNITYSDK_OFFSET(0x16D6D0F0)

inline static constexpr unsigned int FCBIDHPHPHD_TypeDefinitionIndex = 65223;

class FCBIDHPHPHD : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCBIDHPHPHD__CTOR_OFFSET))(this);
	}
};
