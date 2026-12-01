#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILHEGLENKB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ADCKGPLALLH_COKACGJLDMN_OFFSET UNITYSDK_OFFSET(0x17F6F7A0)
#define ADCKGPLALLH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F6F8C0)
#define ADCKGPLALLH_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x17F6F9C0)
#define ADCKGPLALLH_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x17F6FAD0)
#define ADCKGPLALLH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F6F9B0)
#define ADCKGPLALLH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F6F8B0)
#define ADCKGPLALLH__CTOR_OFFSET UNITYSDK_OFFSET(0x17F6F790)

inline static constexpr unsigned int ADCKGPLALLH_TypeDefinitionIndex = 12668;

class ADCKGPLALLH : public ::System::Object
{
public:
	::GILHEGLENKB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* NBCFMEFIKJA; // 0x28
	::System::String* HFPKCMCNIMN; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 BMILGDAFPLN; // 0x3C

	::System::Void _ctor(::GILHEGLENKB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GILHEGLENKB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ADCKGPLALLH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* COKACGJLDMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKGPLALLH_COKACGJLDMN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKGPLALLH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKGPLALLH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADCKGPLALLH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKGPLALLH_DMPADLJHAAF_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCKGPLALLH_GFODLNBEKIC_OFFSET))(this);
	}
};
