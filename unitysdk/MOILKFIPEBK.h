#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIIEDAPLAKI.h"

#define MOILKFIPEBK_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x159D7C70)
#define MOILKFIPEBK_MDLCJKLBCMB_OFFSET UNITYSDK_OFFSET(0x159D7B20)
#define MOILKFIPEBK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x159D7A70)
#define MOILKFIPEBK__CTOR_OFFSET UNITYSDK_OFFSET(0x159D7C10)

inline static constexpr unsigned int MOILKFIPEBK_TypeDefinitionIndex = 86422;

class MOILKFIPEBK : public ::HIIEDAPLAKI
{
public:
	::System::Int32 BKDEKAKIOAP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOILKFIPEBK__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOILKFIPEBK_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void MDLCJKLBCMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOILKFIPEBK_MDLCJKLBCMB_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOILKFIPEBK_JGIHONEPIEC_OFFSET))(this);
	}
};
