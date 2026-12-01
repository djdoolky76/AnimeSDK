#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHCMNCGLGAC;

#define IHCMNCGLGAC_OBNOFNONAJA_EJOLFPADDHB_OFFSET UNITYSDK_OFFSET(0xD0525B0)
#define IHCMNCGLGAC_OBNOFNONAJA__CTOR_OFFSET UNITYSDK_OFFSET(0xD0525A0)

inline static constexpr unsigned int IHCMNCGLGAC_OBNOFNONAJA_TypeDefinitionIndex = 57160;

class IHCMNCGLGAC_OBNOFNONAJA : public ::System::Object
{
public:
	::IHCMNCGLGAC* FNBOEMNMCMG; // 0x10
	::System::Int32 LDJENKIPCKC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCMNCGLGAC_OBNOFNONAJA__CTOR_OFFSET))(this);
	}

	::System::Void EJOLFPADDHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCMNCGLGAC_OBNOFNONAJA_EJOLFPADDHB_OFFSET))(this);
	}
};
