#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KJKNILLBGMM_EMPGCIEOCIF_ANPIOMLDFGB_OFFSET UNITYSDK_OFFSET(0x16B96BB0)

inline static constexpr unsigned int KJKNILLBGMM_EMPGCIEOCIF_TypeDefinitionIndex = 84814;

class KJKNILLBGMM_EMPGCIEOCIF : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_HEFLMJGEPLL()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(KJKNILLBGMM_EMPGCIEOCIF_TypeDefinitionIndex)->GetStaticField(0x15D10);
	}

	static ::System::UInt32 ANPIOMLDFGB()
	{
		return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + KJKNILLBGMM_EMPGCIEOCIF_ANPIOMLDFGB_OFFSET))();
	}
};
