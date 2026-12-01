#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAAOMHCHBMI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BDNFOFBMOBO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F78F00)
#define BDNFOFBMOBO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F78FF0)
#define BDNFOFBMOBO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F79000)
#define BDNFOFBMOBO_OCFDAOHPIAJ_OFFSET UNITYSDK_OFFSET(0x17F79010)
#define BDNFOFBMOBO__CTOR_OFFSET UNITYSDK_OFFSET(0x17F78EF0)

inline static constexpr unsigned int BDNFOFBMOBO_TypeDefinitionIndex = 10325;

class BDNFOFBMOBO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JAAOMHCHBMI PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 DJOJDCNKGGE; // 0x2C

	::System::Void _ctor(::JAAOMHCHBMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JAAOMHCHBMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BDNFOFBMOBO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNFOFBMOBO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDNFOFBMOBO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNFOFBMOBO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 OCFDAOHPIAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNFOFBMOBO_OCFDAOHPIAJ_OFFSET))(this);
	}
};
