#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ODCHNGHLECN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EEFEHDKIABI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190C6F20)
#define EEFEHDKIABI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190C6F00)
#define EEFEHDKIABI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190C6F10)
#define EEFEHDKIABI_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x190C7010)
#define EEFEHDKIABI__CTOR_OFFSET UNITYSDK_OFFSET(0x190C6EF0)

inline static constexpr unsigned int EEFEHDKIABI_TypeDefinitionIndex = 10785;

class EEFEHDKIABI : public ::System::Object
{
public:
	::ODCHNGHLECN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 KHEKFMFIJGO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::ODCHNGHLECN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ODCHNGHLECN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEFEHDKIABI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEFEHDKIABI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFEHDKIABI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFEHDKIABI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEFEHDKIABI_PHLGLDBDAEB_OFFSET))(this);
	}
};
