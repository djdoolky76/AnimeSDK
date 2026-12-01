#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKAIBJAKBOJ;
class ANFFLLIFBKL_MCPABKFFKGF;

#define ANFFLLIFBKL_GCGLGFCGOLI_BDJBCNDHIMC_OFFSET UNITYSDK_OFFSET(0x179D7000)
#define ANFFLLIFBKL_GCGLGFCGOLI__CTOR_OFFSET UNITYSDK_OFFSET(0x179D6FF0)

inline static constexpr unsigned int ANFFLLIFBKL_GCGLGFCGOLI_TypeDefinitionIndex = 87840;

class ANFFLLIFBKL_GCGLGFCGOLI : public ::System::Object
{
public:
	::AKAIBJAKBOJ* JOEPOGGFFLG; // 0x10
	::ANFFLLIFBKL_MCPABKFFKGF* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_GCGLGFCGOLI__CTOR_OFFSET))(this);
	}

	::System::Void BDJBCNDHIMC(::System::Boolean KKIFICLPEMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ANFFLLIFBKL_GCGLGFCGOLI_BDJBCNDHIMC_OFFSET))(this, KKIFICLPEMG);
	}
};
