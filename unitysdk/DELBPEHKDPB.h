#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAILKEKDBNC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DELBPEHKDPB_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x149E3230)
#define DELBPEHKDPB_BHIMEMKAJOD_OFFSET UNITYSDK_OFFSET(0x149E3380)
#define DELBPEHKDPB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149E2FF0)
#define DELBPEHKDPB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x149E30F0)
#define DELBPEHKDPB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149E30E0)
#define DELBPEHKDPB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149E3370)
#define DELBPEHKDPB__CTOR_OFFSET UNITYSDK_OFFSET(0x149E2FE0)

inline static constexpr unsigned int DELBPEHKDPB_TypeDefinitionIndex = 14812;

class DELBPEHKDPB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* IFCIMMGPGEO; // 0x18
	::JAILKEKDBNC PCKGGOHFLAO; // 0x20
	::System::Int32 HNHJAPBHHFO; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::JAILKEKDBNC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JAILKEKDBNC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DELBPEHKDPB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DELBPEHKDPB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DELBPEHKDPB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DELBPEHKDPB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DELBPEHKDPB_AOGGBCMHDCC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DELBPEHKDPB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BHIMEMKAJOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DELBPEHKDPB_BHIMEMKAJOD_OFFSET))(this);
	}
};
