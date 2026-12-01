#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JHECOALCOOH;
class JOOBPEFKFEF;

#define JHECOALCOOH_JCJBCFEJCCE_NPIAOHDPAKE_OFFSET UNITYSDK_OFFSET(0x19EDCFB0)
#define JHECOALCOOH_JCJBCFEJCCE_OCMNFJCJGJO_OFFSET UNITYSDK_OFFSET(0x19EDCF20)
#define JHECOALCOOH_JCJBCFEJCCE__CTOR_OFFSET UNITYSDK_OFFSET(0x19EDCF10)

inline static constexpr unsigned int JHECOALCOOH_JCJBCFEJCCE_TypeDefinitionIndex = 59228;

class JHECOALCOOH_JCJBCFEJCCE : public ::System::Object
{
public:
	::JHECOALCOOH* FNBOEMNMCMG; // 0x10
	::JOOBPEFKFEF* PMMLDHNKKOD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHECOALCOOH_JCJBCFEJCCE__CTOR_OFFSET))(this);
	}

	::System::Void OCMNFJCJGJO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHECOALCOOH_JCJBCFEJCCE_OCMNFJCJGJO_OFFSET))(this);
	}

	::System::Void NPIAOHDPAKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHECOALCOOH_JCJBCFEJCCE_NPIAOHDPAKE_OFFSET))(this);
	}
};
