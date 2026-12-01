#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDBOBMGCELP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PPOHBKCEHDI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB51F80)
#define PPOHBKCEHDI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1EB522C0)
#define PPOHBKCEHDI_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x1EB52410)
#define PPOHBKCEHDI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB52400)
#define PPOHBKCEHDI_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x1EB52070)
#define PPOHBKCEHDI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB51E30)
#define PPOHBKCEHDI_LLJCECGPOGK_OFFSET UNITYSDK_OFFSET(0x1EB51E40)
#define PPOHBKCEHDI_OANBKLPFDFO_OFFSET UNITYSDK_OFFSET(0x1EB521B0)
#define PPOHBKCEHDI_PLAOOKEELKG_OFFSET UNITYSDK_OFFSET(0x1EB52550)
#define PPOHBKCEHDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB51E20)

inline static constexpr unsigned int PPOHBKCEHDI_TypeDefinitionIndex = 9392;

class PPOHBKCEHDI : public ::System::Object
{
public:
	::System::String* DPIBEMAAKBE; // 0x10
	::FDBOBMGCELP PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 OFEJJIBFABD; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 OMDBANJOGAH; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 HAIGFFFMDBG; // 0x40
	::System::Int32 BMILGDAFPLN; // 0x44

	::System::Void _ctor(::FDBOBMGCELP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FDBOBMGCELP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PPOHBKCEHDI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LLJCECGPOGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_LLJCECGPOGK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_KINECFOLAID_OFFSET))(this);
	}

	::System::String* OANBKLPFDFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_OANBKLPFDFO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Int32 PLAOOKEELKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPOHBKCEHDI_PLAOOKEELKG_OFFSET))(this);
	}
};
