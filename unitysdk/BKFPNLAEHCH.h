#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACBNMMMKODB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BKFPNLAEHCH_DDLGIAECHBC_OFFSET UNITYSDK_OFFSET(0x17AD57D0)
#define BKFPNLAEHCH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AD51A0)
#define BKFPNLAEHCH_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x17AD5910)
#define BKFPNLAEHCH_FFNPPDDNMOK_OFFSET UNITYSDK_OFFSET(0x17AD5060)
#define BKFPNLAEHCH_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x17AD52A0)
#define BKFPNLAEHCH_GPOGBINIOPA_OFFSET UNITYSDK_OFFSET(0x17AD56B0)
#define BKFPNLAEHCH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AD57C0)
#define BKFPNLAEHCH_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x17AD5570)
#define BKFPNLAEHCH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AD5290)
#define BKFPNLAEHCH__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD5050)

inline static constexpr unsigned int BKFPNLAEHCH_TypeDefinitionIndex = 13769;

class BKFPNLAEHCH : public ::System::Object
{
public:
	::ACBNMMMKODB PCKGGOHFLAO; // 0x10
	::System::String* HEPEGMLHKEG; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* BMILGDAFPLN; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 OFEJJIBFABD; // 0x38
	::System::Int32 DIFMICCKJOC; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 MMFMPMMCLCA; // 0x44
	::System::Int32 DPOOPEHDIAM; // 0x48

	::System::Void _ctor(::ACBNMMMKODB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ACBNMMMKODB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BKFPNLAEHCH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FFNPPDDNMOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_FFNPPDDNMOK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* GFODLNBEKIC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_KINECFOLAID_OFFSET))(this);
	}

	::System::String* GPOGBINIOPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_GPOGBINIOPA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DDLGIAECHBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_DDLGIAECHBC_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BKFPNLAEHCH_DLPGFEAECCG_OFFSET))(this);
	}
};
