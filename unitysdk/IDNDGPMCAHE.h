#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LDHGCBKDAMB.h"

#define IDNDGPMCAHE_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x166B56A0)
#define IDNDGPMCAHE_KCJGGBBBDKC_OFFSET UNITYSDK_OFFSET(0x166B56F0)
#define IDNDGPMCAHE_ONSTART_OFFSET UNITYSDK_OFFSET(0x166B5660)
#define IDNDGPMCAHE__CTOR_OFFSET UNITYSDK_OFFSET(0x166B56E0)

inline static constexpr unsigned int IDNDGPMCAHE_TypeDefinitionIndex = 77466;

class IDNDGPMCAHE : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNDGPMCAHE__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNDGPMCAHE_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNDGPMCAHE_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void KCJGGBBBDKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNDGPMCAHE_KCJGGBBBDKC_OFFSET))(this);
	}
};
