#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAHPDGGGMNM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JFBMPLDBIOL_CCDILGJKPPF_OFFSET UNITYSDK_OFFSET(0x141E42D0)
#define JFBMPLDBIOL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141E4410)
#define JFBMPLDBIOL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141E42B0)
#define JFBMPLDBIOL_JBAEFAGPGOB_OFFSET UNITYSDK_OFFSET(0x141E4170)
#define JFBMPLDBIOL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141E42C0)
#define JFBMPLDBIOL_PJDHMFFEMLC_OFFSET UNITYSDK_OFFSET(0x141E4500)
#define JFBMPLDBIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x141E4160)

inline static constexpr unsigned int JFBMPLDBIOL_TypeDefinitionIndex = 15214;

class JFBMPLDBIOL : public ::System::Object
{
public:
	::HAHPDGGGMNM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 EOPHFNKCNFO; // 0x28
	::System::Int32 HDJFCIFMJNB; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 IFLHFGLFGBO; // 0x34

	::System::Void _ctor(::HAHPDGGGMNM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HAHPDGGGMNM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JFBMPLDBIOL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JBAEFAGPGOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMPLDBIOL_JBAEFAGPGOB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JFBMPLDBIOL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMPLDBIOL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CCDILGJKPPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMPLDBIOL_CCDILGJKPPF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMPLDBIOL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PJDHMFFEMLC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBMPLDBIOL_PJDHMFFEMLC_OFFSET))(this);
	}
};
