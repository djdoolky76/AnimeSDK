#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJGPDCJCLCL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IDNGNDEPJKP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18901AE0)
#define IDNGNDEPJKP_EALJPACDGFN_OFFSET UNITYSDK_OFFSET(0x189016C0)
#define IDNGNDEPJKP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x18901570)
#define IDNGNDEPJKP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x189019A0)
#define IDNGNDEPJKP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18901990)
#define IDNGNDEPJKP_KMGPHACFHOA_OFFSET UNITYSDK_OFFSET(0x18901430)
#define IDNGNDEPJKP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x189016B0)
#define IDNGNDEPJKP__CTOR_OFFSET UNITYSDK_OFFSET(0x18901420)

inline static constexpr unsigned int IDNGNDEPJKP_TypeDefinitionIndex = 17798;

class IDNGNDEPJKP : public ::System::Object
{
public:
	::DJGPDCJCLCL PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* OHEFAOBNJLL; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 OCILPNBPPGP; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 PMPAEHNOLGE; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::DJGPDCJCLCL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DJGPDCJCLCL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IDNGNDEPJKP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KMGPHACFHOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNGNDEPJKP_KMGPHACFHOA_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNGNDEPJKP_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNGNDEPJKP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EALJPACDGFN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNGNDEPJKP_EALJPACDGFN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IDNGNDEPJKP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNGNDEPJKP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDNGNDEPJKP_DJOBENINBLG_OFFSET))(this);
	}
};
