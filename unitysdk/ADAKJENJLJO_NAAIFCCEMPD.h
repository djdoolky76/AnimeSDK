#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFJLEOKLOOC;
class IKFCPPKINNC_KKFBPIKIIMI;

#define ADAKJENJLJO_NAAIFCCEMPD_JNMEDKJBGCM_OFFSET UNITYSDK_OFFSET(0x15165F20)
#define ADAKJENJLJO_NAAIFCCEMPD__CTOR_OFFSET UNITYSDK_OFFSET(0x15165F10)

inline static constexpr unsigned int ADAKJENJLJO_NAAIFCCEMPD_TypeDefinitionIndex = 64594;

class ADAKJENJLJO_NAAIFCCEMPD : public ::System::Object
{
public:
	::IKFCPPKINNC_KKFBPIKIIMI* FAKOBNJCFFK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAKJENJLJO_NAAIFCCEMPD__CTOR_OFFSET))(this);
	}

	::System::Boolean JNMEDKJBGCM(::AFJLEOKLOOC* OOICAHIBELF)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFJLEOKLOOC*))((::PBYTE)hIl2Cpp + ADAKJENJLJO_NAAIFCCEMPD_JNMEDKJBGCM_OFFSET))(this, OOICAHIBELF);
	}
};
