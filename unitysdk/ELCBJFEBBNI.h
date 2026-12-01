#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELEDDKCHHOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ELCBJFEBBNI_AKBECKFDDPA_OFFSET UNITYSDK_OFFSET(0x16D10010)
#define ELCBJFEBBNI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16D0FF20)
#define ELCBJFEBBNI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16D0FF00)
#define ELCBJFEBBNI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16D0FF10)
#define ELCBJFEBBNI__CTOR_OFFSET UNITYSDK_OFFSET(0x16D0FEF0)

inline static constexpr unsigned int ELCBJFEBBNI_TypeDefinitionIndex = 13979;

class ELCBJFEBBNI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ELEDDKCHHOH PCKGGOHFLAO; // 0x18
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 JGPKAKPGOIN; // 0x2C

	::System::Void _ctor(::ELEDDKCHHOH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ELEDDKCHHOH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ELCBJFEBBNI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELCBJFEBBNI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCBJFEBBNI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCBJFEBBNI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AKBECKFDDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELCBJFEBBNI_AKBECKFDDPA_OFFSET))(this);
	}
};
