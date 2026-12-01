#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMIGFAKGFMF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BLFBCBHKJNM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149D2B50)
#define BLFBCBHKJNM_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x149D2EC0)
#define BLFBCBHKJNM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x149D2D80)
#define BLFBCBHKJNM_GCMKMAIHFJK_OFFSET UNITYSDK_OFFSET(0x149D2C40)
#define BLFBCBHKJNM_HBPMAJKHOIL_OFFSET UNITYSDK_OFFSET(0x149D3010)
#define BLFBCBHKJNM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149D2B40)
#define BLFBCBHKJNM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149D3000)
#define BLFBCBHKJNM_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x149D2A00)
#define BLFBCBHKJNM__CTOR_OFFSET UNITYSDK_OFFSET(0x149D29F0)

inline static constexpr unsigned int BLFBCBHKJNM_TypeDefinitionIndex = 10595;

class BLFBCBHKJNM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DMIGFAKGFMF PCKGGOHFLAO; // 0x18
	::System::Int32 GFDGGMPHIKJ; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 DGOHEMAHCHJ; // 0x30
	::System::Int32 MMBMFPPCNNI; // 0x34
	::System::Int32 AOMIAOLIHLK; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::DMIGFAKGFMF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DMIGFAKGFMF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BLFBCBHKJNM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFBCBHKJNM_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BLFBCBHKJNM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFBCBHKJNM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCMKMAIHFJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFBCBHKJNM_GCMKMAIHFJK_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFBCBHKJNM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFBCBHKJNM_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFBCBHKJNM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 HBPMAJKHOIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLFBCBHKJNM_HBPMAJKHOIL_OFFSET))(this);
	}
};
