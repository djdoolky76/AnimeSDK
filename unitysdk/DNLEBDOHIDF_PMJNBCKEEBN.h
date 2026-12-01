#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICNGBEOMDI;

#define DNLEBDOHIDF_PMJNBCKEEBN_EHIDFEFOIBN_OFFSET UNITYSDK_OFFSET(0x161DB800)
#define DNLEBDOHIDF_PMJNBCKEEBN_KKGDCGIJLEL_OFFSET UNITYSDK_OFFSET(0x161DB870)
#define DNLEBDOHIDF_PMJNBCKEEBN__CTOR_OFFSET UNITYSDK_OFFSET(0x161DB7F0)

inline static constexpr unsigned int DNLEBDOHIDF_PMJNBCKEEBN_TypeDefinitionIndex = 66217;

class DNLEBDOHIDF_PMJNBCKEEBN : public ::System::Object
{
public:
	::KICNGBEOMDI* DCFNJFELGMG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_PMJNBCKEEBN__CTOR_OFFSET))(this);
	}

	::System::Void EHIDFEFOIBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_PMJNBCKEEBN_EHIDFEFOIBN_OFFSET))(this);
	}

	::System::Void KKGDCGIJLEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNLEBDOHIDF_PMJNBCKEEBN_KKGDCGIJLEL_OFFSET))(this);
	}
};
