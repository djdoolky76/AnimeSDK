#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLHBBBBIIOO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GJEFNAPKCFP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17509190)
#define GJEFNAPKCFP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x17508F00)
#define GJEFNAPKCFP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17509550)
#define GJEFNAPKCFP_KLKEPABKHAD_OFFSET UNITYSDK_OFFSET(0x17509280)
#define GJEFNAPKCFP_LFBPCKDJNMO_OFFSET UNITYSDK_OFFSET(0x17509040)
#define GJEFNAPKCFP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17509180)
#define GJEFNAPKCFP__CTOR_OFFSET UNITYSDK_OFFSET(0x17508EF0)

inline static constexpr unsigned int GJEFNAPKCFP_TypeDefinitionIndex = 10486;

class GJEFNAPKCFP : public ::System::Object
{
public:
	::DLHBBBBIIOO PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* FFEGEBDGAGB; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 DKPINIMMAAL; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x38

	::System::Void _ctor(::DLHBBBBIIOO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DLHBBBBIIOO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GJEFNAPKCFP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEFNAPKCFP_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 LFBPCKDJNMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEFNAPKCFP_LFBPCKDJNMO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEFNAPKCFP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEFNAPKCFP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* KLKEPABKHAD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJEFNAPKCFP_KLKEPABKHAD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJEFNAPKCFP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
