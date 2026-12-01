#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKBNKNHNLBL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BLCIMOAAKCC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F7C380)
#define BLCIMOAAKCC_GCMEAMKIEFK_OFFSET UNITYSDK_OFFSET(0x17F7C470)
#define BLCIMOAAKCC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x17F7C120)
#define BLCIMOAAKCC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F7C110)
#define BLCIMOAAKCC_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x17F7C270)
#define BLCIMOAAKCC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F7C260)
#define BLCIMOAAKCC__CTOR_OFFSET UNITYSDK_OFFSET(0x17F7C100)

inline static constexpr unsigned int BLCIMOAAKCC_TypeDefinitionIndex = 11257;

class BLCIMOAAKCC : public ::System::Object
{
public:
	::System::String* KAFAHOCMOMA; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::EKBNKNHNLBL PCKGGOHFLAO; // 0x20
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 LDEKHNILMDF; // 0x34
	::System::Int32 HCGGKAJNPMP; // 0x38

	::System::Void _ctor(::EKBNKNHNLBL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EKBNKNHNLBL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BLCIMOAAKCC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BLCIMOAAKCC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HDBDPOJPCAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCIMOAAKCC_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCIMOAAKCC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCIMOAAKCC_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCIMOAAKCC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCMEAMKIEFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLCIMOAAKCC_GCMEAMKIEFK_OFFSET))(this);
	}
};
