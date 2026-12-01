#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GBCNDDFFHHN.h"

class DBMEEKGNPKG;

#define GCAHIGKJGAI_FMACLDAFEDM_BKIHKIBOACK_OFFSET UNITYSDK_OFFSET(0x1407B3A0)
#define GCAHIGKJGAI_FMACLDAFEDM_LNAOOAGKAGF_OFFSET UNITYSDK_OFFSET(0x1407B230)
#define GCAHIGKJGAI_FMACLDAFEDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1407B220)

inline static constexpr unsigned int GCAHIGKJGAI_FMACLDAFEDM_TypeDefinitionIndex = 85235;

class GCAHIGKJGAI_FMACLDAFEDM : public ::System::Object
{
public:
	::DBMEEKGNPKG* DKAPIDHMENN; // 0x10

	::System::Void _ctor(::DBMEEKGNPKG* AFIGEKDGGDN)
	{
		return ((::System::Void(*)(::PVOID, ::DBMEEKGNPKG*))((::PBYTE)hIl2Cpp + GCAHIGKJGAI_FMACLDAFEDM__CTOR_OFFSET))(this, AFIGEKDGGDN);
	}

	::System::Void LNAOOAGKAGF(::GBCNDDFFHHN CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::GBCNDDFFHHN))((::PBYTE)hIl2Cpp + GCAHIGKJGAI_FMACLDAFEDM_LNAOOAGKAGF_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Boolean BKIHKIBOACK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCAHIGKJGAI_FMACLDAFEDM_BKIHKIBOACK_OFFSET))(this);
	}
};
