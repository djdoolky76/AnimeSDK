#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KMDKJGGDFOH;

#define KMDKJGGDFOH_AKCLALHAKBN_DKFNEOCIDFH_OFFSET UNITYSDK_OFFSET(0x158677B0)
#define KMDKJGGDFOH_AKCLALHAKBN__CTOR_OFFSET UNITYSDK_OFFSET(0x158677A0)

inline static constexpr unsigned int KMDKJGGDFOH_AKCLALHAKBN_TypeDefinitionIndex = 52833;

class KMDKJGGDFOH_AKCLALHAKBN : public ::System::Object
{
public:
	::KMDKJGGDFOH* FNBOEMNMCMG; // 0x10
	::System::Int32 POHNJGLLFEO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKJGGDFOH_AKCLALHAKBN__CTOR_OFFSET))(this);
	}

	::System::Void DKFNEOCIDFH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDKJGGDFOH_AKCLALHAKBN_DKFNEOCIDFH_OFFSET))(this);
	}
};
