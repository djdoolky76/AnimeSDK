#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DFDLFPGFHNP_PMGPDBJFEBG_OFFSET UNITYSDK_OFFSET(0x19A0D340)

inline static constexpr unsigned int DFDLFPGFHNP_TypeDefinitionIndex = 40367;

class DFDLFPGFHNP : public ::System::Object
{
public:
	static ::System::Boolean PMGPDBJFEBG(::System::Single PCFDCCAFEGO, ::System::Single MDIDIAOPKEI, ::System::Single NDHFPAICNAB)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DFDLFPGFHNP_PMGPDBJFEBG_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, NDHFPAICNAB);
	}
};
