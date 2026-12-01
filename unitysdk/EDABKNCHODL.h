#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKKEFJOFGPB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EDABKNCHODL_AJCOCBFNEDN_OFFSET UNITYSDK_OFFSET(0x174ECF00)
#define EDABKNCHODL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174ED2E0)
#define EDABKNCHODL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x174ED1A0)
#define EDABKNCHODL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174ED050)
#define EDABKNCHODL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174ED040)
#define EDABKNCHODL_NPLADKNHNJH_OFFSET UNITYSDK_OFFSET(0x174ED060)
#define EDABKNCHODL__CTOR_OFFSET UNITYSDK_OFFSET(0x174ECEF0)

inline static constexpr unsigned int EDABKNCHODL_TypeDefinitionIndex = 15343;

class EDABKNCHODL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GKKEFJOFGPB PCKGGOHFLAO; // 0x18
	::System::Int32 JBDHPCHNPLG; // 0x28
	::System::Int32 JECDIDKOHDB; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::GKKEFJOFGPB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKKEFJOFGPB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDABKNCHODL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AJCOCBFNEDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDABKNCHODL_AJCOCBFNEDN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDABKNCHODL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDABKNCHODL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NPLADKNHNJH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDABKNCHODL_NPLADKNHNJH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDABKNCHODL_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDABKNCHODL_DJOBENINBLG_OFFSET))(this);
	}
};
