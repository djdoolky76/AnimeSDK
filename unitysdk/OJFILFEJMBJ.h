#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHFGKJGIKPK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OJFILFEJMBJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB43710)
#define OJFILFEJMBJ_ENHLPMLIINJ_OFFSET UNITYSDK_OFFSET(0x1EB435D0)
#define OJFILFEJMBJ_FFKKCCFGPAG_OFFSET UNITYSDK_OFFSET(0x1EB43370)
#define OJFILFEJMBJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1EB43940)
#define OJFILFEJMBJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB43A90)
#define OJFILFEJMBJ_HKHKPOFJFCO_OFFSET UNITYSDK_OFFSET(0x1EB43110)
#define OJFILFEJMBJ_KHOFGAMEPAP_OFFSET UNITYSDK_OFFSET(0x1EB43800)
#define OJFILFEJMBJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB43A80)
#define OJFILFEJMBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB43100)

inline static constexpr unsigned int OJFILFEJMBJ_TypeDefinitionIndex = 10944;

class OJFILFEJMBJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* KBNBOOLFKPN; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* MIANLAODHCP; // 0x20
	::MHFGKJGIKPK PCKGGOHFLAO; // 0x28
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 BKFCPPNNEMH; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Int32 PCHHOPPNKHH; // 0x44

	::System::Void _ctor(::MHFGKJGIKPK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MHFGKJGIKPK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OJFILFEJMBJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* HKHKPOFJFCO()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFILFEJMBJ_HKHKPOFJFCO_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* FFKKCCFGPAG()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFILFEJMBJ_FFKKCCFGPAG_OFFSET))(this);
	}

	::System::Int32 ENHLPMLIINJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFILFEJMBJ_ENHLPMLIINJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFILFEJMBJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 KHOFGAMEPAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFILFEJMBJ_KHOFGAMEPAP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFILFEJMBJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFILFEJMBJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OJFILFEJMBJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
