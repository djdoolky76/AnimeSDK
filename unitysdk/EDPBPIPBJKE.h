#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CEDANOKABOK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDPBPIPBJKE_BPHMCNPOLIF_OFFSET UNITYSDK_OFFSET(0x168AD7C0)
#define EDPBPIPBJKE_CGNBIKAIBOA_OFFSET UNITYSDK_OFFSET(0x168ADBA0)
#define EDPBPIPBJKE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168ADAA0)
#define EDPBPIPBJKE_FEECADKINPO_OFFSET UNITYSDK_OFFSET(0x168ADF40)
#define EDPBPIPBJKE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x168ADE00)
#define EDPBPIPBJKE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168ADA90)
#define EDPBPIPBJKE_HJCDHNKMECM_OFFSET UNITYSDK_OFFSET(0x168AD680)
#define EDPBPIPBJKE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168ADB90)
#define EDPBPIPBJKE__CTOR_OFFSET UNITYSDK_OFFSET(0x168AD670)

inline static constexpr unsigned int EDPBPIPBJKE_TypeDefinitionIndex = 16365;

class EDPBPIPBJKE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GOOEBBICCON; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* EFFBDBGBLBO; // 0x20
	::CEDANOKABOK PCKGGOHFLAO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* OKNNDCGHDEJ; // 0x38
	::System::Int32 EMDAIGHNEHI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::CEDANOKABOK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CEDANOKABOK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDPBPIPBJKE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HJCDHNKMECM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPBPIPBJKE_HJCDHNKMECM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BPHMCNPOLIF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPBPIPBJKE_BPHMCNPOLIF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDPBPIPBJKE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPBPIPBJKE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPBPIPBJKE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* CGNBIKAIBOA()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPBPIPBJKE_CGNBIKAIBOA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPBPIPBJKE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* FEECADKINPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDPBPIPBJKE_FEECADKINPO_OFFSET))(this);
	}
};
