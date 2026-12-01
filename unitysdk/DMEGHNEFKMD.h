#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAOKBKJEDHE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DMEGHNEFKMD_CGHENMOIOKB_OFFSET UNITYSDK_OFFSET(0x1535AFC0)
#define DMEGHNEFKMD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1535AED0)
#define DMEGHNEFKMD_FANGMILBEAC_OFFSET UNITYSDK_OFFSET(0x1535B380)
#define DMEGHNEFKMD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1535B240)
#define DMEGHNEFKMD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1535B4C0)
#define DMEGHNEFKMD_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x1535B100)
#define DMEGHNEFKMD_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1535ADB0)
#define DMEGHNEFKMD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1535AEC0)
#define DMEGHNEFKMD_NNCJGPAEDOF_OFFSET UNITYSDK_OFFSET(0x1535AC70)
#define DMEGHNEFKMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1535AC60)

inline static constexpr unsigned int DMEGHNEFKMD_TypeDefinitionIndex = 16186;

class DMEGHNEFKMD : public ::System::Object
{
public:
	::JAOKBKJEDHE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* KAFAHOCMOMA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 AFDIKPFBHHG; // 0x38
	::System::Int32 OFEJJIBFABD; // 0x3C
	::System::Int32 GOOEHIHBPJM; // 0x40
	::System::Int32 BHGLINJPAID; // 0x44

	::System::Void _ctor(::JAOKBKJEDHE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JAOKBKJEDHE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DMEGHNEFKMD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NNCJGPAEDOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_NNCJGPAEDOF_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 CGHENMOIOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_CGHENMOIOKB_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_KINECFOLAID_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 FANGMILBEAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_FANGMILBEAC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMEGHNEFKMD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
