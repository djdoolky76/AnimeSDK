#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DGJEKHNBHFB;

#define DGJEKHNBHFB_DOHKMPNNNFG_KAPAKONPKHE_OFFSET UNITYSDK_OFFSET(0x13268550)
#define DGJEKHNBHFB_DOHKMPNNNFG__CTOR_OFFSET UNITYSDK_OFFSET(0x13268540)

inline static constexpr unsigned int DGJEKHNBHFB_DOHKMPNNNFG_TypeDefinitionIndex = 52209;

class DGJEKHNBHFB_DOHKMPNNNFG : public ::System::Object
{
public:
	::DGJEKHNBHFB* FNBOEMNMCMG; // 0x10
	::System::Int32 JDLJMICOKFN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_DOHKMPNNNFG__CTOR_OFFSET))(this);
	}

	::System::Void KAPAKONPKHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJEKHNBHFB_DOHKMPNNNFG_KAPAKONPKHE_OFFSET))(this);
	}
};
