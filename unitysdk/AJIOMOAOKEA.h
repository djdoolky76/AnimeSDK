#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCNJLLICHEB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define AJIOMOAOKEA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19099840)
#define AJIOMOAOKEA_DLECCLBFCAF_OFFSET UNITYSDK_OFFSET(0x19099BC0)
#define AJIOMOAOKEA_EIFAOEKCGGH_OFFSET UNITYSDK_OFFSET(0x190995C0)
#define AJIOMOAOKEA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190995B0)
#define AJIOMOAOKEA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19099A70)
#define AJIOMOAOKEA_MMLDLCBPFKC_OFFSET UNITYSDK_OFFSET(0x19099A80)
#define AJIOMOAOKEA_MNCFIBBGLCJ_OFFSET UNITYSDK_OFFSET(0x19099930)
#define AJIOMOAOKEA_NGIDFBBCJEH_OFFSET UNITYSDK_OFFSET(0x19099700)
#define AJIOMOAOKEA__CTOR_OFFSET UNITYSDK_OFFSET(0x190995A0)

inline static constexpr unsigned int AJIOMOAOKEA_TypeDefinitionIndex = 15773;

class AJIOMOAOKEA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GCNJLLICHEB PCKGGOHFLAO; // 0x18
	::System::Int32 FKKGLBABFOK; // 0x28
	::System::Int32 BJNAHPPHABG; // 0x2C
	::System::Int32 PNDOFLAIEHJ; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 GMCDLIHNCOH; // 0x38
	::System::Int32 GKAKAOMOMHE; // 0x3C

	::System::Void _ctor(::GCNJLLICHEB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GCNJLLICHEB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AJIOMOAOKEA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AJIOMOAOKEA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 EIFAOEKCGGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOMOAOKEA_EIFAOEKCGGH_OFFSET))(this);
	}

	::System::Int32 NGIDFBBCJEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOMOAOKEA_NGIDFBBCJEH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOMOAOKEA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MNCFIBBGLCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOMOAOKEA_MNCFIBBGLCJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOMOAOKEA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MMLDLCBPFKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOMOAOKEA_MMLDLCBPFKC_OFFSET))(this);
	}

	::System::Int32 DLECCLBFCAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJIOMOAOKEA_DLECCLBFCAF_OFFSET))(this);
	}
};
