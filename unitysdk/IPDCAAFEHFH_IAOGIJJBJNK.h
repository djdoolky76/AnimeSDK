#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IPDCAAFEHFH;

#define IPDCAAFEHFH_IAOGIJJBJNK_IAOEPAJNHBP_OFFSET UNITYSDK_OFFSET(0x1C903A80)
#define IPDCAAFEHFH_IAOGIJJBJNK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C903A70)

inline static constexpr unsigned int IPDCAAFEHFH_IAOGIJJBJNK_TypeDefinitionIndex = 48788;

class IPDCAAFEHFH_IAOGIJJBJNK : public ::System::Object
{
public:
	::IPDCAAFEHFH* FNBOEMNMCMG; // 0x10
	::System::Boolean MONCHGMGEEA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDCAAFEHFH_IAOGIJJBJNK__CTOR_OFFSET))(this);
	}

	::System::Void IAOEPAJNHBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPDCAAFEHFH_IAOGIJJBJNK_IAOEPAJNHBP_OFFSET))(this);
	}
};
