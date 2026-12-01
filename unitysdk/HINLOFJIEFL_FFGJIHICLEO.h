#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEIIFICHJCJ;
class HINLOFJIEFL;

#define HINLOFJIEFL_FFGJIHICLEO_APCOBNAJBOO_OFFSET UNITYSDK_OFFSET(0x178C99C0)
#define HINLOFJIEFL_FFGJIHICLEO__CTOR_OFFSET UNITYSDK_OFFSET(0x178C99B0)

inline static constexpr unsigned int HINLOFJIEFL_FFGJIHICLEO_TypeDefinitionIndex = 64260;

class HINLOFJIEFL_FFGJIHICLEO : public ::System::Object
{
public:
	::HINLOFJIEFL* FNBOEMNMCMG; // 0x10
	::CEIIFICHJCJ* CGBJIODBNOD; // 0x18
	::System::Boolean AMMBFKDNOMD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_FFGJIHICLEO__CTOR_OFFSET))(this);
	}

	::System::Void APCOBNAJBOO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_FFGJIHICLEO_APCOBNAJBOO_OFFSET))(this);
	}
};
