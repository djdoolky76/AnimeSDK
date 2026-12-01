#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADAKJENJLJO_DCFBJDDFCDK;
class FAJMPCJJGKO;

#define ADAKJENJLJO_CENKLIPKBNB_DGDDJONHLMC_OFFSET UNITYSDK_OFFSET(0x14498040)
#define ADAKJENJLJO_CENKLIPKBNB__CTOR_OFFSET UNITYSDK_OFFSET(0x14498030)

inline static constexpr unsigned int ADAKJENJLJO_CENKLIPKBNB_TypeDefinitionIndex = 64591;

class ADAKJENJLJO_CENKLIPKBNB : public ::System::Object
{
public:
	::ADAKJENJLJO_DCFBJDDFCDK* JOKIHLJDNPP; // 0x10
	::FAJMPCJJGKO* KKGNAIAANLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAKJENJLJO_CENKLIPKBNB__CTOR_OFFSET))(this);
	}

	::System::Void DGDDJONHLMC(::System::Boolean MDIDIAOPKEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADAKJENJLJO_CENKLIPKBNB_DGDDJONHLMC_OFFSET))(this, MDIDIAOPKEI);
	}
};
