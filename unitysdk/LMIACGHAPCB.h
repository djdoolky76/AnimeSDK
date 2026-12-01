#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFOCPHJKCDN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LMIACGHAPCB_AGOMNKBDDED_OFFSET UNITYSDK_OFFSET(0x1D5296A0)
#define LMIACGHAPCB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D529930)
#define LMIACGHAPCB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D529A30)
#define LMIACGHAPCB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D529A20)
#define LMIACGHAPCB_LGCBCMFIEHI_OFFSET UNITYSDK_OFFSET(0x1D529590)
#define LMIACGHAPCB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D529920)
#define LMIACGHAPCB_MLNDHAMIMLB_OFFSET UNITYSDK_OFFSET(0x1D5297E0)
#define LMIACGHAPCB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D529580)

inline static constexpr unsigned int LMIACGHAPCB_TypeDefinitionIndex = 15934;

class LMIACGHAPCB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* AJDCJGCDFAA; // 0x18
	::LFOCPHJKCDN PCKGGOHFLAO; // 0x20
	::System::Int32 EKHBMIPFGLD; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 FFLJNADEHML; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::LFOCPHJKCDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LFOCPHJKCDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LMIACGHAPCB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LGCBCMFIEHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACGHAPCB_LGCBCMFIEHI_OFFSET))(this);
	}

	::System::Int32 AGOMNKBDDED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACGHAPCB_AGOMNKBDDED_OFFSET))(this);
	}

	::System::Int32 MLNDHAMIMLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACGHAPCB_MLNDHAMIMLB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACGHAPCB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACGHAPCB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LMIACGHAPCB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMIACGHAPCB_GCBPCEEKCKB_OFFSET))(this);
	}
};
