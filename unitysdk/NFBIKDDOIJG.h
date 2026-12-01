#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHBNLADENEF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NFBIKDDOIJG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18088180)
#define NFBIKDDOIJG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x180884F0)
#define NFBIKDDOIJG_GGAOCIPPCNJ_OFFSET UNITYSDK_OFFSET(0x18088270)
#define NFBIKDDOIJG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18088780)
#define NFBIKDDOIJG_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x180883B0)
#define NFBIKDDOIJG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18088630)
#define NFBIKDDOIJG_NCCLMFNNKKJ_OFFSET UNITYSDK_OFFSET(0x18088640)
#define NFBIKDDOIJG__CTOR_OFFSET UNITYSDK_OFFSET(0x18088170)

inline static constexpr unsigned int NFBIKDDOIJG_TypeDefinitionIndex = 16002;

class NFBIKDDOIJG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* LFPJCJEEGIO; // 0x18
	::NHBNLADENEF PCKGGOHFLAO; // 0x20
	::System::Int32 OFEJJIBFABD; // 0x30
	::System::Int32 JADJLONJEKL; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Int32 DNKLCPDOIMO; // 0x40

	::System::Void _ctor(::NHBNLADENEF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NHBNLADENEF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NFBIKDDOIJG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBIKDDOIJG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GGAOCIPPCNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBIKDDOIJG_GGAOCIPPCNJ_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBIKDDOIJG_KINECFOLAID_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBIKDDOIJG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBIKDDOIJG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NCCLMFNNKKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBIKDDOIJG_NCCLMFNNKKJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFBIKDDOIJG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
