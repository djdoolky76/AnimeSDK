#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBLKMBLBAME.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GKHDODOGMFD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C209A0)
#define GKHDODOGMFD_FHLNKCALEGG_OFFSET UNITYSDK_OFFSET(0x16C20AA0)
#define GKHDODOGMFD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C20850)
#define GKHDODOGMFD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C20A90)
#define GKHDODOGMFD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C20990)
#define GKHDODOGMFD__CTOR_OFFSET UNITYSDK_OFFSET(0x16C20840)

inline static constexpr unsigned int GKHDODOGMFD_TypeDefinitionIndex = 13146;

class GKHDODOGMFD : public ::System::Object
{
public:
	::GBLKMBLBAME PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte NALJFKDIGOE; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2B
	::System::Int32 AABIDJGFPMB; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30

	::System::Void _ctor(::GBLKMBLBAME PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GBLKMBLBAME, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GKHDODOGMFD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHDODOGMFD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHDODOGMFD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHDODOGMFD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKHDODOGMFD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FHLNKCALEGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHDODOGMFD_FHLNKCALEGG_OFFSET))(this);
	}
};
