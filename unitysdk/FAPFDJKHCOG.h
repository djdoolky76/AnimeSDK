#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKLGIJGOPKD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FAPFDJKHCOG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17FA08C0)
#define FAPFDJKHCOG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17FA0240)
#define FAPFDJKHCOG_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x17FA0780)
#define FAPFDJKHCOG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17FA0390)
#define FAPFDJKHCOG_JICCDHNELBM_OFFSET UNITYSDK_OFFSET(0x17FA03A0)
#define FAPFDJKHCOG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17FA0380)
#define FAPFDJKHCOG_NEMEKCFPPLJ_OFFSET UNITYSDK_OFFSET(0x17FA0670)
#define FAPFDJKHCOG__CTOR_OFFSET UNITYSDK_OFFSET(0x17FA0230)

inline static constexpr unsigned int FAPFDJKHCOG_TypeDefinitionIndex = 15462;

class FAPFDJKHCOG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NJOOEICPELE; // 0x18
	::System::String* HHLAHFDJCCN; // 0x20
	::FKLGIJGOPKD PCKGGOHFLAO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* LEHFAPOEDKN; // 0x38
	::System::Int32 FDANCCFCAMD; // 0x40
	::System::Int32 NPNPIDLIFDD; // 0x44
	::System::Byte FAENICJPIJI; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x49
	::System::Byte IBBLKMJBGBE; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x4C
	::System::Int32 OCILPNBPPGP; // 0x50
	::System::Int32 CACGMLDLMFJ; // 0x54

	::System::Void _ctor(::FKLGIJGOPKD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FKLGIJGOPKD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FAPFDJKHCOG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFDJKHCOG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFDJKHCOG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAPFDJKHCOG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JICCDHNELBM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFDJKHCOG_JICCDHNELBM_OFFSET))(this);
	}

	::System::String* NEMEKCFPPLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFDJKHCOG_NEMEKCFPPLJ_OFFSET))(this);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFDJKHCOG_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAPFDJKHCOG_DJOBENINBLG_OFFSET))(this);
	}
};
