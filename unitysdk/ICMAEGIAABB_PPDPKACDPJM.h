#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ICMAEGIAABB_PPDPKACDPJM_CKAHPNONNND_OFFSET UNITYSDK_OFFSET(0x16996370)
#define ICMAEGIAABB_PPDPKACDPJM__CTOR_OFFSET UNITYSDK_OFFSET(0x16996360)

inline static constexpr unsigned int ICMAEGIAABB_PPDPKACDPJM_TypeDefinitionIndex = 73725;

class ICMAEGIAABB_PPDPKACDPJM : public ::System::Object
{
public:
	::System::Int32 EEEPOBFEFKK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_PPDPKACDPJM__CTOR_OFFSET))(this);
	}

	::System::Void CKAHPNONNND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_PPDPKACDPJM_CKAHPNONNND_OFFSET))(this);
	}
};
