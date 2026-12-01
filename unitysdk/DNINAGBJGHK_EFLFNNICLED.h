#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DNINAGBJGHK_EFLFNNICLED_ALKODGFIKGH_OFFSET UNITYSDK_OFFSET(0x14635B20)
#define DNINAGBJGHK_EFLFNNICLED_OAFAEOLPDOI_OFFSET UNITYSDK_OFFSET(0x14635B30)
#define DNINAGBJGHK_EFLFNNICLED__CTOR_OFFSET UNITYSDK_OFFSET(0x14635B10)

inline static constexpr unsigned int DNINAGBJGHK_EFLFNNICLED_TypeDefinitionIndex = 55067;

class DNINAGBJGHK_EFLFNNICLED : public ::System::Object
{
public:
	::System::Boolean OFIPGMPALMH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EFLFNNICLED__CTOR_OFFSET))(this);
	}

	::System::Boolean ALKODGFIKGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EFLFNNICLED_ALKODGFIKGH_OFFSET))(this);
	}

	::System::Void OAFAEOLPDOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_EFLFNNICLED_OAFAEOLPDOI_OFFSET))(this);
	}
};
