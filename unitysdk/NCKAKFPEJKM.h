#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBKCOFCAPNC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NCKAKFPEJKM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17736160)
#define NCKAKFPEJKM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17735DB0)
#define NCKAKFPEJKM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17736010)
#define NCKAKFPEJKM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17736000)
#define NCKAKFPEJKM_LLDPKMMDCCC_OFFSET UNITYSDK_OFFSET(0x17736020)
#define NCKAKFPEJKM_MNBILEBLJPN_OFFSET UNITYSDK_OFFSET(0x17735EF0)
#define NCKAKFPEJKM__CTOR_OFFSET UNITYSDK_OFFSET(0x17735DA0)

inline static constexpr unsigned int NCKAKFPEJKM_TypeDefinitionIndex = 14821;

class NCKAKFPEJKM : public ::System::Object
{
public:
	::LBKCOFCAPNC PCKGGOHFLAO; // 0x10
	::System::String* AMLOLNNBOCL; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 OMKKKDFJEDF; // 0x38

	::System::Void _ctor(::LBKCOFCAPNC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LBKCOFCAPNC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NCKAKFPEJKM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKAKFPEJKM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* MNBILEBLJPN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKAKFPEJKM_MNBILEBLJPN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKAKFPEJKM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCKAKFPEJKM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LLDPKMMDCCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKAKFPEJKM_LLDPKMMDCCC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKAKFPEJKM_DJOBENINBLG_OFFSET))(this);
	}
};
