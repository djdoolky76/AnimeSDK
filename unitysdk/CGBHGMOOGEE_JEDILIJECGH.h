#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFAOGBLJMNC.h"
#include "unitysdk/System/Object.h"

class CGBHGMOOGEE;

#define CGBHGMOOGEE_JEDILIJECGH_EDBFEBHDBGB_OFFSET UNITYSDK_OFFSET(0x13943680)
#define CGBHGMOOGEE_JEDILIJECGH__CTOR_OFFSET UNITYSDK_OFFSET(0x13943670)

inline static constexpr unsigned int CGBHGMOOGEE_JEDILIJECGH_TypeDefinitionIndex = 83258;

class CGBHGMOOGEE_JEDILIJECGH : public ::System::Object
{
public:
	::CGBHGMOOGEE* FNBOEMNMCMG; // 0x10
	::FFAOGBLJMNC KDHDBHDKFAK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_JEDILIJECGH__CTOR_OFFSET))(this);
	}

	::System::Void EDBFEBHDBGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE_JEDILIJECGH_EDBFEBHDBGB_OFFSET))(this);
	}
};
