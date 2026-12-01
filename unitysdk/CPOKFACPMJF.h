#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMMJNBGHMAH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CPOKFACPMJF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1860C130)
#define CPOKFACPMJF_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x1860BFE0)
#define CPOKFACPMJF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1860BC10)
#define CPOKFACPMJF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1860C120)
#define CPOKFACPMJF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1860BD50)
#define CPOKFACPMJF_LLJCECGPOGK_OFFSET UNITYSDK_OFFSET(0x1860BD60)
#define CPOKFACPMJF_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x1860BB00)
#define CPOKFACPMJF_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x1860BEA0)
#define CPOKFACPMJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1860BAF0)

inline static constexpr unsigned int CPOKFACPMJF_TypeDefinitionIndex = 15827;

class CPOKFACPMJF : public ::System::Object
{
public:
	::System::String* PKNAAFCHGDN; // 0x10
	::FMMJNBGHMAH PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 CEGCFALIJJG; // 0x34
	::System::Int32 LMKMJBAGCCH; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 OMDBANJOGAH; // 0x40

	::System::Void _ctor(::FMMJNBGHMAH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FMMJNBGHMAH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CPOKFACPMJF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOKFACPMJF_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOKFACPMJF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOKFACPMJF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LLJCECGPOGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOKFACPMJF_LLJCECGPOGK_OFFSET))(this);
	}

	::System::Int32 MFPDHKIAIJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOKFACPMJF_MFPDHKIAIJL_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOKFACPMJF_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CPOKFACPMJF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPOKFACPMJF_DJOBENINBLG_OFFSET))(this);
	}
};
