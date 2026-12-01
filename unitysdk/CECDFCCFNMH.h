#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAHHAALPBIE.h"
#include "unitysdk/BCGILIIMKMK.h"
#include "unitysdk/BOJAPGEJOHM.h"

class ABOAIIFNBEF;

#define CECDFCCFNMH_BMEFABBJHIM_OFFSET UNITYSDK_OFFSET(0x15E4D690)
#define CECDFCCFNMH_GNJPFONFEML_OFFSET UNITYSDK_OFFSET(0x15E4D4E0)
#define CECDFCCFNMH_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15E4D5C0)
#define CECDFCCFNMH_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15E4D7E0)
#define CECDFCCFNMH__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4D600)

inline static constexpr unsigned int CECDFCCFNMH_TypeDefinitionIndex = 93763;

class CECDFCCFNMH
{
public:
	::BAHHAALPBIE FAKBHICADFM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECDFCCFNMH__CTOR_OFFSET))(this);
	}

	::System::Boolean GNJPFONFEML(::ABOAIIFNBEF*& FDFGJKEHCEN)
	{
		return ((::System::Boolean(*)(::PVOID, ::ABOAIIFNBEF*&))((::PBYTE)hIl2Cpp + CECDFCCFNMH_GNJPFONFEML_OFFSET))(this, FDFGJKEHCEN);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECDFCCFNMH_ONRECYCLE_OFFSET))(this);
	}

	::System::Void BMEFABBJHIM(::BOJAPGEJOHM KPIOOEIGMBG, ::System::Single HNKPIJBBEMN, ::BCGILIIMKMK KMLFAPFNPGO)
	{
		return ((::System::Void(*)(::PVOID, ::BOJAPGEJOHM, ::System::Single, ::BCGILIIMKMK))((::PBYTE)hIl2Cpp + CECDFCCFNMH_BMEFABBJHIM_OFFSET))(this, KPIOOEIGMBG, HNKPIJBBEMN, KMLFAPFNPGO);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CECDFCCFNMH_PKBFKEOLKMJ_OFFSET))(this);
	}
};
