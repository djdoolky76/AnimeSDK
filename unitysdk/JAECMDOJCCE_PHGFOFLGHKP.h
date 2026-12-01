#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOMEMEIAOFK;

#define JAECMDOJCCE_PHGFOFLGHKP_ENOPGLIMEEE_OFFSET UNITYSDK_OFFSET(0x165AF570)
#define JAECMDOJCCE_PHGFOFLGHKP__CTOR_OFFSET UNITYSDK_OFFSET(0x165AF560)

inline static constexpr unsigned int JAECMDOJCCE_PHGFOFLGHKP_TypeDefinitionIndex = 45137;

class JAECMDOJCCE_PHGFOFLGHKP : public ::System::Object
{
public:
	::System::Boolean CMGGGDFBECB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAECMDOJCCE_PHGFOFLGHKP__CTOR_OFFSET))(this);
	}

	::System::Void ENOPGLIMEEE(::FOMEMEIAOFK* NCHGFJPDMJJ)
	{
		return ((::System::Void(*)(::PVOID, ::FOMEMEIAOFK*))((::PBYTE)hIl2Cpp + JAECMDOJCCE_PHGFOFLGHKP_ENOPGLIMEEE_OFFSET))(this, NCHGFJPDMJJ);
	}
};
