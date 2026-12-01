#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DABBELDCOLM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BCLALJGFDIM_BJOOOMPGBKA_OFFSET UNITYSDK_OFFSET(0x190A13A0)
#define BCLALJGFDIM_BPKHMPFEOIC_OFFSET UNITYSDK_OFFSET(0x190A0E70)
#define BCLALJGFDIM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190A1A50)
#define BCLALJGFDIM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x190A1260)
#define BCLALJGFDIM_HDBPDNNONGP_OFFSET UNITYSDK_OFFSET(0x190A0F90)
#define BCLALJGFDIM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190A0F80)
#define BCLALJGFDIM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190A0E60)
#define BCLALJGFDIM_LPMIMANDEGB_OFFSET UNITYSDK_OFFSET(0x190A1780)
#define BCLALJGFDIM_PGABEAHHDLI_OFFSET UNITYSDK_OFFSET(0x190A1670)
#define BCLALJGFDIM__CTOR_OFFSET UNITYSDK_OFFSET(0x190A0E50)

inline static constexpr unsigned int BCLALJGFDIM_TypeDefinitionIndex = 13876;

class BCLALJGFDIM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HCFKNCGPJIO; // 0x10
	::DABBELDCOLM PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* HLKDKGIKOAL; // 0x28
	::System::String* BPDALLECGLK; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* NIFOGJIECEK; // 0x40
	::System::String* FGEADBNJDLJ; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte FAENICJPIJI; // 0x51
	::System::Byte IBBLKMJBGBE; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x54

	::System::Void _ctor(::DABBELDCOLM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DABBELDCOLM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BCLALJGFDIM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLALJGFDIM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BPKHMPFEOIC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLALJGFDIM_BPKHMPFEOIC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BCLALJGFDIM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HDBPDNNONGP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLALJGFDIM_HDBPDNNONGP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLALJGFDIM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* BJOOOMPGBKA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLALJGFDIM_BJOOOMPGBKA_OFFSET))(this);
	}

	::System::String* PGABEAHHDLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLALJGFDIM_PGABEAHHDLI_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LPMIMANDEGB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLALJGFDIM_LPMIMANDEGB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCLALJGFDIM_DJOBENINBLG_OFFSET))(this);
	}
};
