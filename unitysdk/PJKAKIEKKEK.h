#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBKAJAIENNP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PJKAKIEKKEK_CFFINOGBNIG_OFFSET UNITYSDK_OFFSET(0x1D91EA80)
#define PJKAKIEKKEK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D91E990)
#define PJKAKIEKKEK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D91E740)
#define PJKAKIEKKEK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D91EBA0)
#define PJKAKIEKKEK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D91EB90)
#define PJKAKIEKKEK_NKNBEELEMLM_OFFSET UNITYSDK_OFFSET(0x1D91E880)
#define PJKAKIEKKEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D91E730)

inline static constexpr unsigned int PJKAKIEKKEK_TypeDefinitionIndex = 9443;

class PJKAKIEKKEK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* KCEEJICFBAJ; // 0x18
	::KBKAJAIENNP PCKGGOHFLAO; // 0x20
	::System::String* ELDCKJFPIJL; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E

	::System::Void _ctor(::KBKAJAIENNP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBKAJAIENNP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PJKAKIEKKEK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKAKIEKKEK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* NKNBEELEMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKAKIEKKEK_NKNBEELEMLM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKAKIEKKEK_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* CFFINOGBNIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKAKIEKKEK_CFFINOGBNIG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJKAKIEKKEK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PJKAKIEKKEK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
