#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MANFLDMOLNM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IKGMLBCAPLN_ALMILPENDCL_OFFSET UNITYSDK_OFFSET(0x158B6AC0)
#define IKGMLBCAPLN_BDAKPCCIPEH_OFFSET UNITYSDK_OFFSET(0x158B6F90)
#define IKGMLBCAPLN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158B6EA0)
#define IKGMLBCAPLN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x158B7210)
#define IKGMLBCAPLN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158B6E90)
#define IKGMLBCAPLN_IOJFMMKEEIO_OFFSET UNITYSDK_OFFSET(0x158B6D50)
#define IKGMLBCAPLN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158B6D40)
#define IKGMLBCAPLN_LJELNOOMLMF_OFFSET UNITYSDK_OFFSET(0x158B70D0)
#define IKGMLBCAPLN_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x158B6C00)
#define IKGMLBCAPLN__CTOR_OFFSET UNITYSDK_OFFSET(0x158B6AB0)

inline static constexpr unsigned int IKGMLBCAPLN_TypeDefinitionIndex = 10807;

class IKGMLBCAPLN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::MANFLDMOLNM PCKGGOHFLAO; // 0x18
	::System::Int32 DEKPHMDFJNJ; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 IOLHNAMPGGL; // 0x30
	::System::Int32 FIDJAFPMGJA; // 0x34
	::System::Int32 NBIICFOCHIE; // 0x38
	::System::Int32 IJDBOEBOECO; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 LHCAKJHOELO; // 0x44
	::System::Int32 PIOIGPENOGN; // 0x48

	::System::Void _ctor(::MANFLDMOLNM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MANFLDMOLNM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IKGMLBCAPLN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ALMILPENDCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_ALMILPENDCL_OFFSET))(this);
	}

	::System::Int32 MNHFCLKDONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_MNHFCLKDONM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IOJFMMKEEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_IOJFMMKEEIO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 BDAKPCCIPEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_BDAKPCCIPEH_OFFSET))(this);
	}

	::System::Int32 LJELNOOMLMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_LJELNOOMLMF_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKGMLBCAPLN_GCBPCEEKCKB_OFFSET))(this);
	}
};
