#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKBCLKEIALL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CCOHJJIOJNH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B1F230)
#define CCOHJJIOJNH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B1F460)
#define CCOHJJIOJNH_IDIMPJBMGIP_OFFSET UNITYSDK_OFFSET(0x16B1F320)
#define CCOHJJIOJNH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B1F220)
#define CCOHJJIOJNH__CTOR_OFFSET UNITYSDK_OFFSET(0x16B1F210)

inline static constexpr unsigned int CCOHJJIOJNH_TypeDefinitionIndex = 12627;

class CCOHJJIOJNH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::AKBCLKEIALL PCKGGOHFLAO; // 0x18
	::System::Int32 PGNAJAGPGHK; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::AKBCLKEIALL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AKBCLKEIALL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CCOHJJIOJNH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOHJJIOJNH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOHJJIOJNH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IDIMPJBMGIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CCOHJJIOJNH_IDIMPJBMGIP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCOHJJIOJNH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
