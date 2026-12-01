#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PONOLIHLNIN;

#define PONOLIHLNIN_PJLBMDAEHHC_AIDLLJGDOPM_OFFSET UNITYSDK_OFFSET(0x14CD1CA0)
#define PONOLIHLNIN_PJLBMDAEHHC__CTOR_OFFSET UNITYSDK_OFFSET(0x14CD1C90)

inline static constexpr unsigned int PONOLIHLNIN_PJLBMDAEHHC_TypeDefinitionIndex = 63667;

class PONOLIHLNIN_PJLBMDAEHHC : public ::System::Object
{
public:
	::PONOLIHLNIN* FNBOEMNMCMG; // 0x10
	::System::Int32 BCNOJANGMCD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PONOLIHLNIN_PJLBMDAEHHC__CTOR_OFFSET))(this);
	}

	::System::Void AIDLLJGDOPM(::System::Single AJGEIPNHMJD, ::System::Boolean OOPFFKKOJHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + PONOLIHLNIN_PJLBMDAEHHC_AIDLLJGDOPM_OFFSET))(this, AJGEIPNHMJD, OOPFFKKOJHA);
	}
};
