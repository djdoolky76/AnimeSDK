#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKINCMAHNBJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PEKAAEDMEAJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D91A090)
#define PEKAAEDMEAJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D91A2D0)
#define PEKAAEDMEAJ_KIPPFCKFLPA_OFFSET UNITYSDK_OFFSET(0x1D91A190)
#define PEKAAEDMEAJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D91A180)
#define PEKAAEDMEAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D91A080)

inline static constexpr unsigned int PEKAAEDMEAJ_TypeDefinitionIndex = 9685;

class PEKAAEDMEAJ : public ::System::Object
{
public:
	::GKINCMAHNBJ PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 LAGCOPCCKAM; // 0x2C

	::System::Void _ctor(::GKINCMAHNBJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKINCMAHNBJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PEKAAEDMEAJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKAAEDMEAJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKAAEDMEAJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 KIPPFCKFLPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEKAAEDMEAJ_KIPPFCKFLPA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PEKAAEDMEAJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
