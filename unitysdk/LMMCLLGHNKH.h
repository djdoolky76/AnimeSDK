#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDMBKMGINAM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LMMCLLGHNKH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D2386A0)
#define LMMCLLGHNKH_DNBOGAMNGLJ_OFFSET UNITYSDK_OFFSET(0x1D2388D0)
#define LMMCLLGHNKH_GMOFGGHJDJK_OFFSET UNITYSDK_OFFSET(0x1D2389E0)
#define LMMCLLGHNKH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D238280)
#define LMMCLLGHNKH_IDMHIMCEDEL_OFFSET UNITYSDK_OFFSET(0x1D238540)
#define LMMCLLGHNKH_INPEFCCICIP_OFFSET UNITYSDK_OFFSET(0x1D238400)
#define LMMCLLGHNKH_JGDCGPDFIJM_OFFSET UNITYSDK_OFFSET(0x1D238790)
#define LMMCLLGHNKH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D2383F0)
#define LMMCLLGHNKH_NPLBKPBLNKL_OFFSET UNITYSDK_OFFSET(0x1D238290)
#define LMMCLLGHNKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D238270)

inline static constexpr unsigned int LMMCLLGHNKH_TypeDefinitionIndex = 17603;

class LMMCLLGHNKH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DDMBKMGINAM PCKGGOHFLAO; // 0x18
	::System::String* BPNDPLINCEM; // 0x28
	::System::Int32 CJGBPIHICEJ; // 0x30
	::System::Int32 NOPHABKOGLA; // 0x34
	::System::Boolean EDLHLAALGEE; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte NALJFKDIGOE; // 0x3A
	::System::Byte FAENICJPIJI; // 0x3B
	::System::Boolean BJICOHNIKMN; // 0x3C
	::System::Boolean GOHHPPHODDK; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::DDMBKMGINAM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DDMBKMGINAM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LMMCLLGHNKH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean NPLBKPBLNKL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_NPLBKPBLNKL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 INPEFCCICIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_INPEFCCICIP_OFFSET))(this);
	}

	::System::Boolean IDMHIMCEDEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_IDMHIMCEDEL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JGDCGPDFIJM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_JGDCGPDFIJM_OFFSET))(this);
	}

	::System::String* DNBOGAMNGLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_DNBOGAMNGLJ_OFFSET))(this);
	}

	::System::Boolean GMOFGGHJDJK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMMCLLGHNKH_GMOFGGHJDJK_OFFSET))(this);
	}
};
