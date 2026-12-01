#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHPJOFDBBPH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BGPFJINBGCN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174D6EC0)
#define BGPFJINBGCN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x174D6FB0)
#define BGPFJINBGCN_GPKFGKMPJMF_OFFSET UNITYSDK_OFFSET(0x174D7370)
#define BGPFJINBGCN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174D74B0)
#define BGPFJINBGCN_IJANOHNDCLI_OFFSET UNITYSDK_OFFSET(0x174D7230)
#define BGPFJINBGCN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174D74C0)
#define BGPFJINBGCN_LJDGBDCGBCD_OFFSET UNITYSDK_OFFSET(0x174D70F0)
#define BGPFJINBGCN__CTOR_OFFSET UNITYSDK_OFFSET(0x174D6EB0)

inline static constexpr unsigned int BGPFJINBGCN_TypeDefinitionIndex = 9692;

class BGPFJINBGCN : public ::System::Object
{
public:
	::KHPJOFDBBPH PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 PFHBIKIBDCO; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 FGDFEAFMCMN; // 0x30
	::System::Int32 BJFBJKONIAL; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::KHPJOFDBBPH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KHPJOFDBBPH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BGPFJINBGCN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFJINBGCN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFJINBGCN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 LJDGBDCGBCD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFJINBGCN_LJDGBDCGBCD_OFFSET))(this);
	}

	::System::Int32 IJANOHNDCLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFJINBGCN_IJANOHNDCLI_OFFSET))(this);
	}

	::System::Int32 GPKFGKMPJMF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFJINBGCN_GPKFGKMPJMF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BGPFJINBGCN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGPFJINBGCN_LHFANFEPJHL_OFFSET))(this);
	}
};
