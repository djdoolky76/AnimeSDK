#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOAMPMDMGBH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BJIIDPLGOPI_BHJPNIOALNI_OFFSET UNITYSDK_OFFSET(0x14589740)
#define BJIIDPLGOPI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14589BF0)
#define BJIIDPLGOPI_FOPJKBMCIPI_OFFSET UNITYSDK_OFFSET(0x14589CE0)
#define BJIIDPLGOPI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x145899A0)
#define BJIIDPLGOPI_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x14589E30)
#define BJIIDPLGOPI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14589E20)
#define BJIIDPLGOPI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14589890)
#define BJIIDPLGOPI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14589880)
#define BJIIDPLGOPI_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x14589AE0)
#define BJIIDPLGOPI__CTOR_OFFSET UNITYSDK_OFFSET(0x14589730)

inline static constexpr unsigned int BJIIDPLGOPI_TypeDefinitionIndex = 10979;

class BJIIDPLGOPI : public ::System::Object
{
public:
	::MOAMPMDMGBH PCKGGOHFLAO; // 0x10
	::System::String* KAFAHOCMOMA; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* HCGGKAJNPMP; // 0x30
	::System::String* IHBJBKACGFJ; // 0x38
	::System::Int32 MBHNJNKGHHK; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 IHPAEHDJNCP; // 0x4C

	::System::Void _ctor(::MOAMPMDMGBH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MOAMPMDMGBH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BJIIDPLGOPI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BHJPNIOALNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_BHJPNIOALNI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FOPJKBMCIPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_FOPJKBMCIPI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJIIDPLGOPI_HDBDPOJPCAG_OFFSET))(this);
	}
};
