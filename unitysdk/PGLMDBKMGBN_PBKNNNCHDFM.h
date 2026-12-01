#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MLNDJDMBDMI;

#define PGLMDBKMGBN_PBKNNNCHDFM_APFEDJFCMPM_OFFSET UNITYSDK_OFFSET(0x1C196AC0)
#define PGLMDBKMGBN_PBKNNNCHDFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C196AB0)

inline static constexpr unsigned int PGLMDBKMGBN_PBKNNNCHDFM_TypeDefinitionIndex = 59889;

class PGLMDBKMGBN_PBKNNNCHDFM : public ::System::Object
{
public:
	::System::Int32 IDCAEKPLJGD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGLMDBKMGBN_PBKNNNCHDFM__CTOR_OFFSET))(this);
	}

	::System::Void APFEDJFCMPM(::MLNDJDMBDMI* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::MLNDJDMBDMI*))((::PBYTE)hIl2Cpp + PGLMDBKMGBN_PBKNNNCHDFM_APFEDJFCMPM_OFFSET))(this, KGJJFADDCOI);
	}
};
