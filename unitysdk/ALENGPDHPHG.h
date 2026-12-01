#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHFFGBCAGMO.h"

#define ALENGPDHPHG__CTOR_OFFSET UNITYSDK_OFFSET(0x19950070)

inline static constexpr unsigned int ALENGPDHPHG_TypeDefinitionIndex = 59853;

class ALENGPDHPHG : public ::IHFFGBCAGMO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALENGPDHPHG__CTOR_OFFSET))(this);
	}
};
