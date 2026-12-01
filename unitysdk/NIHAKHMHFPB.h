#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHCFLJHGENC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NIHAKHMHFPB_BBGFMKHGADM_OFFSET UNITYSDK_OFFSET(0x1D53FA50)
#define NIHAKHMHFPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D53FF70)
#define NIHAKHMHFPB_EPCAOMNEJCA_OFFSET UNITYSDK_OFFSET(0x1D53FB90)
#define NIHAKHMHFPB_FBPEJANKBNH_OFFSET UNITYSDK_OFFSET(0x1D53F7D0)
#define NIHAKHMHFPB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D53F910)
#define NIHAKHMHFPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D53FCD0)
#define NIHAKHMHFPB_IELGKNBLKNM_OFFSET UNITYSDK_OFFSET(0x1D53FE30)
#define NIHAKHMHFPB_LEGCLNOFDBB_OFFSET UNITYSDK_OFFSET(0x1D53FCF0)
#define NIHAKHMHFPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D53FCE0)
#define NIHAKHMHFPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D53F7C0)

inline static constexpr unsigned int NIHAKHMHFPB_TypeDefinitionIndex = 12017;

class NIHAKHMHFPB : public ::System::Object
{
public:
	::CHCFLJHGENC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 FKBDEMCDDNP; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Int32 KGMCCCNOCAN; // 0x30
	::System::Int32 GPDPFCKIBLB; // 0x34
	::System::Int32 NEKCDCAGELL; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 BLHFPNMIGPI; // 0x40

	::System::Void _ctor(::CHCFLJHGENC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CHCFLJHGENC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NIHAKHMHFPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FBPEJANKBNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_FBPEJANKBNH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 BBGFMKHGADM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_BBGFMKHGADM_OFFSET))(this);
	}

	::System::Int32 EPCAOMNEJCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_EPCAOMNEJCA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 LEGCLNOFDBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_LEGCLNOFDBB_OFFSET))(this);
	}

	::System::Int32 IELGKNBLKNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_IELGKNBLKNM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAKHMHFPB_DJOBENINBLG_OFFSET))(this);
	}
};
