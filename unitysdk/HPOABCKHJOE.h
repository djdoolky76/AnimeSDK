#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGMHPDNDGCH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HPOABCKHJOE_CGOPGDMFMDP_OFFSET UNITYSDK_OFFSET(0x141D3530)
#define HPOABCKHJOE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141D3300)
#define HPOABCKHJOE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x141D3810)
#define HPOABCKHJOE_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x141D31E0)
#define HPOABCKHJOE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141D3800)
#define HPOABCKHJOE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141D32F0)
#define HPOABCKHJOE_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x141D33F0)
#define HPOABCKHJOE__CTOR_OFFSET UNITYSDK_OFFSET(0x141D31D0)

inline static constexpr unsigned int HPOABCKHJOE_TypeDefinitionIndex = 17702;

class HPOABCKHJOE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* DIOJGNNLPLN; // 0x10
	::System::String* NAKBAPDGFEA; // 0x18
	::EGMHPDNDGCH PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 NJIOIGALGHN; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::EGMHPDNDGCH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGMHPDNDGCH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HPOABCKHJOE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOABCKHJOE_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOABCKHJOE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOABCKHJOE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOABCKHJOE_NENCLCNECHM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CGOPGDMFMDP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOABCKHJOE_CGOPGDMFMDP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HPOABCKHJOE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPOABCKHJOE_GCBPCEEKCKB_OFFSET))(this);
	}
};
