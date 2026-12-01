#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LGMCBFHKCOB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GFAKPIBPMOF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1634F2A0)
#define GFAKPIBPMOF_FGCOLFMPCIP_OFFSET UNITYSDK_OFFSET(0x1634F390)
#define GFAKPIBPMOF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1634F160)
#define GFAKPIBPMOF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1634F010)
#define GFAKPIBPMOF_KFIDHNFHBAP_OFFSET UNITYSDK_OFFSET(0x1634F020)
#define GFAKPIBPMOF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1634F000)
#define GFAKPIBPMOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1634EFF0)

inline static constexpr unsigned int GFAKPIBPMOF_TypeDefinitionIndex = 14241;

class GFAKPIBPMOF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LGMCBFHKCOB PCKGGOHFLAO; // 0x18
	::System::Int32 KKIGKHHDJJK; // 0x28
	::System::Int32 JPDNDBBNKBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::LGMCBFHKCOB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LGMCBFHKCOB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GFAKPIBPMOF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAKPIBPMOF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GFAKPIBPMOF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KFIDHNFHBAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAKPIBPMOF_KFIDHNFHBAP_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAKPIBPMOF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAKPIBPMOF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FGCOLFMPCIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAKPIBPMOF_FGCOLFMPCIP_OFFSET))(this);
	}
};
