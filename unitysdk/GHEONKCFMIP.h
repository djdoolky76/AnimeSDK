#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGLFEMOPMHP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GHEONKCFMIP_AECBDNDAOJG_OFFSET UNITYSDK_OFFSET(0x16939E90)
#define GHEONKCFMIP_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x1693A2F0)
#define GHEONKCFMIP_BHHHFOGLFPE_OFFSET UNITYSDK_OFFSET(0x1693A0A0)
#define GHEONKCFMIP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16939FB0)
#define GHEONKCFMIP_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x1693A1B0)
#define GHEONKCFMIP_EDGNNCJJKLM_OFFSET UNITYSDK_OFFSET(0x16939A80)
#define GHEONKCFMIP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16939FA0)
#define GHEONKCFMIP_KFLFDIDEBPG_OFFSET UNITYSDK_OFFSET(0x1693A430)
#define GHEONKCFMIP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1693A570)
#define GHEONKCFMIP_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x16939BC0)
#define GHEONKCFMIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16939A70)

inline static constexpr unsigned int GHEONKCFMIP_TypeDefinitionIndex = 10968;

class GHEONKCFMIP : public ::System::Object
{
public:
	::System::String* IMMKLCEOOEF; // 0x10
	::CGLFEMOPMHP PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* KHEKFMFIJGO; // 0x28
	::System::String* GPEOJGGBAHF; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Int32 APKJBOABPPH; // 0x40
	::System::Int32 KKAADNDDBJE; // 0x44
	::System::Int32 DPOOPEHDIAM; // 0x48
	::System::Int32 AENNJPPIJPD; // 0x4C
	::System::Byte FAENICJPIJI; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52

	::System::Void _ctor(::CGLFEMOPMHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CGLFEMOPMHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GHEONKCFMIP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 EDGNNCJJKLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_EDGNNCJJKLM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PHLGLDBDAEB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::String* AECBDNDAOJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_AECBDNDAOJG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHEONKCFMIP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* BHHHFOGLFPE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_BHHHFOGLFPE_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_APKFONILPGN_OFFSET))(this);
	}

	::System::Int32 KFLFDIDEBPG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_KFLFDIDEBPG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHEONKCFMIP_LHFANFEPJHL_OFFSET))(this);
	}
};
