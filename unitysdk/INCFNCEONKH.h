#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONKNDAIEJAP.h"

#define INCFNCEONKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C8FA000)

inline static constexpr unsigned int INCFNCEONKH_TypeDefinitionIndex = 85290;

class INCFNCEONKH : public ::ONKNDAIEJAP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INCFNCEONKH__CTOR_OFFSET))(this);
	}
};
