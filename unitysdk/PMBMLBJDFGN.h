#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNGHNOFKHLC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMBMLBJDFGN_ABPAALDJKPF_OFFSET UNITYSDK_OFFSET(0x1DA35B60)
#define PMBMLBJDFGN_DBLDPEOFMBD_OFFSET UNITYSDK_OFFSET(0x1DA35700)
#define PMBMLBJDFGN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1DA35820)
#define PMBMLBJDFGN_GOCCJKAHHFG_OFFSET UNITYSDK_OFFSET(0x1DA355C0)
#define PMBMLBJDFGN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1DA35810)
#define PMBMLBJDFGN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1DA355B0)
#define PMBMLBJDFGN_MFACIIAAHAG_OFFSET UNITYSDK_OFFSET(0x1DA35A50)
#define PMBMLBJDFGN_NJDJDBNMDBA_OFFSET UNITYSDK_OFFSET(0x1DA35910)
#define PMBMLBJDFGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA355A0)

inline static constexpr unsigned int PMBMLBJDFGN_TypeDefinitionIndex = 12651;

class PMBMLBJDFGN : public ::System::Object
{
public:
	::System::String* ADODPNHJBML; // 0x10
	::System::String* DHBIFOLNPIJ; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* HJJLMIEHMDA; // 0x28
	::System::String* LIODKAKFMNI; // 0x30
	::System::String* JPFOKJEHAEA; // 0x38
	::System::Collections::Generic::List_1<::System::Int32>* HKHNLCKHLJD; // 0x40
	::System::String* EOPABPFPADH; // 0x48
	::CNGHNOFKHLC PCKGGOHFLAO; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x60
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x61
	::System::Byte NALJFKDIGOE; // 0x62
	::System::Byte FAENICJPIJI; // 0x63
	::System::Int32 KLCBFOBBNEK; // 0x64
	::System::Int32 GFJLHEAGIBD; // 0x68
	::System::Int32 AOJKIIHDLFN; // 0x6C

	::System::Void _ctor(::CNGHNOFKHLC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNGHNOFKHLC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PMBMLBJDFGN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBMLBJDFGN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GOCCJKAHHFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBMLBJDFGN_GOCCJKAHHFG_OFFSET))(this);
	}

	::System::String* DBLDPEOFMBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBMLBJDFGN_DBLDPEOFMBD_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PMBMLBJDFGN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBMLBJDFGN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NJDJDBNMDBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBMLBJDFGN_NJDJDBNMDBA_OFFSET))(this);
	}

	::System::String* MFACIIAAHAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBMLBJDFGN_MFACIIAAHAG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* ABPAALDJKPF()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMBMLBJDFGN_ABPAALDJKPF_OFFSET))(this);
	}
};
