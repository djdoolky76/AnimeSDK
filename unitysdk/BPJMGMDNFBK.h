#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEHAHOOMPLF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BPJMGMDNFBK_CIJBKNHNJBN_OFFSET UNITYSDK_OFFSET(0x16895420)
#define BPJMGMDNFBK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168957A0)
#define BPJMGMDNFBK_FBJFOKLIEAI_OFFSET UNITYSDK_OFFSET(0x16895890)
#define BPJMGMDNFBK_FIJKBMKDBKM_OFFSET UNITYSDK_OFFSET(0x16895690)
#define BPJMGMDNFBK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16895530)
#define BPJMGMDNFBK_KINGBGBANDN_OFFSET UNITYSDK_OFFSET(0x16895AB0)
#define BPJMGMDNFBK_LDELNGIEAKA_OFFSET UNITYSDK_OFFSET(0x168959A0)
#define BPJMGMDNFBK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16895680)
#define BPJMGMDNFBK_MBABBBPEBBG_OFFSET UNITYSDK_OFFSET(0x16895540)
#define BPJMGMDNFBK__CTOR_OFFSET UNITYSDK_OFFSET(0x16895410)

inline static constexpr unsigned int BPJMGMDNFBK_TypeDefinitionIndex = 12418;

class BPJMGMDNFBK : public ::System::Object
{
public:
	::System::String* HBABONFFIND; // 0x10
	::System::String* IABABPHAKOK; // 0x18
	::System::String* OIBCNGNFNNO; // 0x20
	::System::String* OBFBNBAEIAL; // 0x28
	::MEHAHOOMPLF PCKGGOHFLAO; // 0x30
	::System::String* EJNOEKBNCLC; // 0x40
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x48
	::System::Byte FAENICJPIJI; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 LBCMHGNPFFI; // 0x54

	::System::Void _ctor(::MEHAHOOMPLF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MEHAHOOMPLF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BPJMGMDNFBK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* CIJBKNHNJBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_CIJBKNHNJBN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MBABBBPEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_MBABBBPEBBG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* FIJKBMKDBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_FIJKBMKDBKM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* FBJFOKLIEAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_FBJFOKLIEAI_OFFSET))(this);
	}

	::System::String* LDELNGIEAKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_LDELNGIEAKA_OFFSET))(this);
	}

	::System::String* KINGBGBANDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPJMGMDNFBK_KINGBGBANDN_OFFSET))(this);
	}
};
