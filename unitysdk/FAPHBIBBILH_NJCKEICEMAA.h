#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAPHBIBBILH;
class KEBBOFGKMJP;
class NMMFODBIPFA;

#define FAPHBIBBILH_NJCKEICEMAA_LCDJLOAFBNC_OFFSET UNITYSDK_OFFSET(0x16C98D80)
#define FAPHBIBBILH_NJCKEICEMAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16C98D70)

inline static constexpr unsigned int FAPHBIBBILH_NJCKEICEMAA_TypeDefinitionIndex = 62154;

class FAPHBIBBILH_NJCKEICEMAA : public ::System::Object
{
public:
	::FAPHBIBBILH* FNBOEMNMCMG; // 0x10
	::NMMFODBIPFA* DLDOIMGJOJB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPHBIBBILH_NJCKEICEMAA__CTOR_OFFSET))(this);
	}

	::System::Void LCDJLOAFBNC(::KEBBOFGKMJP* FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::KEBBOFGKMJP*))((::PBYTE)hIl2Cpp + FAPHBIBBILH_NJCKEICEMAA_LCDJLOAFBNC_OFFSET))(this, FNBDDGINFIM);
	}
};
