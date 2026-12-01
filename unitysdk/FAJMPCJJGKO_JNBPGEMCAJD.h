#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFACCLFDIE.h"
#include "unitysdk/System/Object.h"

class FAJMPCJJGKO_DJIHGKPGFDP;
class PPKPJJMLIHG;

#define FAJMPCJJGKO_JNBPGEMCAJD_CCMKDDAAEFF_OFFSET UNITYSDK_OFFSET(0x171B6590)
#define FAJMPCJJGKO_JNBPGEMCAJD__CTOR_OFFSET UNITYSDK_OFFSET(0x171B6580)

inline static constexpr unsigned int FAJMPCJJGKO_JNBPGEMCAJD_TypeDefinitionIndex = 90135;

class FAJMPCJJGKO_JNBPGEMCAJD : public ::System::Object
{
public:
	::FAJMPCJJGKO_DJIHGKPGFDP* FKJKLFMLNDC; // 0x10
	::GDFACCLFDIE GPMEKDAFLFA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JNBPGEMCAJD__CTOR_OFFSET))(this);
	}

	::System::Void CCMKDDAAEFF(::PPKPJJMLIHG* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::PPKPJJMLIHG*))((::PBYTE)hIl2Cpp + FAJMPCJJGKO_JNBPGEMCAJD_CCMKDDAAEFF_OFFSET))(this, KGJJFADDCOI);
	}
};
