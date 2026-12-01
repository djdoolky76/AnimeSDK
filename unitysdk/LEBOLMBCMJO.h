#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHCDPABBMOG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEBOLMBCMJO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17456720)
#define LEBOLMBCMJO_FFEPILIDAEN_OFFSET UNITYSDK_OFFSET(0x174561C0)
#define LEBOLMBCMJO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x174565D0)
#define LEBOLMBCMJO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17456810)
#define LEBOLMBCMJO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17456710)
#define LEBOLMBCMJO_LLPLDCMFJIF_OFFSET UNITYSDK_OFFSET(0x17456490)
#define LEBOLMBCMJO_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x17456820)
#define LEBOLMBCMJO__CTOR_OFFSET UNITYSDK_OFFSET(0x174561B0)

inline static constexpr unsigned int LEBOLMBCMJO_TypeDefinitionIndex = 15636;

class LEBOLMBCMJO : public ::System::Object
{
public:
	::System::String* JDPOPGJNMME; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* MMEIKJCCNFP; // 0x18
	::System::String* KAFAHOCMOMA; // 0x20
	::AHCDPABBMOG PCKGGOHFLAO; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 AOMIAOLIHLK; // 0x44
	::System::Int32 LGCNMDMMABJ; // 0x48
	::System::Byte FAENICJPIJI; // 0x4C
	::System::Byte IBBLKMJBGBE; // 0x4D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4E

	::System::Void _ctor(::AHCDPABBMOG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AHCDPABBMOG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LEBOLMBCMJO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FFEPILIDAEN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBOLMBCMJO_FFEPILIDAEN_OFFSET))(this);
	}

	::System::Int32 LLPLDCMFJIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBOLMBCMJO_LLPLDCMFJIF_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBOLMBCMJO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBOLMBCMJO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBOLMBCMJO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEBOLMBCMJO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBOLMBCMJO_PBNLNLFPBHJ_OFFSET))(this);
	}
};
