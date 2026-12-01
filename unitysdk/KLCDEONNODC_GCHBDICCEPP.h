#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLCDEONNODC;

#define KLCDEONNODC_GCHBDICCEPP_GPMEBGFDOIP_OFFSET UNITYSDK_OFFSET(0x17F42C20)
#define KLCDEONNODC_GCHBDICCEPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17F42C10)

inline static constexpr unsigned int KLCDEONNODC_GCHBDICCEPP_TypeDefinitionIndex = 86303;

class KLCDEONNODC_GCHBDICCEPP : public ::System::Object
{
public:
	::KLCDEONNODC* FNBOEMNMCMG; // 0x10
	::System::Int32 DAOOOHDIGEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_GCHBDICCEPP__CTOR_OFFSET))(this);
	}

	::System::Void GPMEBGFDOIP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_GCHBDICCEPP_GPMEBGFDOIP_OFFSET))(this);
	}
};
