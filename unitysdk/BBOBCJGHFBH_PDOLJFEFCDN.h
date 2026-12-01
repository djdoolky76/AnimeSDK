#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LELBNLLKNKE;

#define BBOBCJGHFBH_PDOLJFEFCDN_HALFBLBCLDC_OFFSET UNITYSDK_OFFSET(0x17DC1340)
#define BBOBCJGHFBH_PDOLJFEFCDN__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC1330)

inline static constexpr unsigned int BBOBCJGHFBH_PDOLJFEFCDN_TypeDefinitionIndex = 45127;

class BBOBCJGHFBH_PDOLJFEFCDN : public ::System::Object
{
public:
	::System::Int32 HJOFMOMMPIH; // 0x10
	::System::Int32 LBPNHAHJJIP; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_PDOLJFEFCDN__CTOR_OFFSET))(this);
	}

	::System::Void HALFBLBCLDC(::System::Int32 DOGBDAHOBBE, ::LELBNLLKNKE* KJHFLJNBONC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::LELBNLLKNKE*))((::PBYTE)hIl2Cpp + BBOBCJGHFBH_PDOLJFEFCDN_HALFBLBCLDC_OFFSET))(this, DOGBDAHOBBE, KJHFLJNBONC);
	}
};
