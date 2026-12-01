#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OACMLGHLLDC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HLLAKIIIKBF_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x158ABA90)
#define HLLAKIIIKBF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158ABD10)
#define HLLAKIIIKBF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158ABE00)
#define HLLAKIIIKBF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158ABA80)
#define HLLAKIIIKBF_MICAACBGFDO_OFFSET UNITYSDK_OFFSET(0x158ABE10)
#define HLLAKIIIKBF_PEICHBOPOKP_OFFSET UNITYSDK_OFFSET(0x158ABBD0)
#define HLLAKIIIKBF__CTOR_OFFSET UNITYSDK_OFFSET(0x158ABA70)

inline static constexpr unsigned int HLLAKIIIKBF_TypeDefinitionIndex = 16854;

class HLLAKIIIKBF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OACMLGHLLDC PCKGGOHFLAO; // 0x18
	::System::Int32 MCOBOECIELN; // 0x28
	::System::Int32 NCGJELLBIPC; // 0x2C
	::System::Int32 CBCMLPKOFAD; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::OACMLGHLLDC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OACMLGHLLDC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HLLAKIIIKBF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLAKIIIKBF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLAKIIIKBF_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 PEICHBOPOKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLAKIIIKBF_PEICHBOPOKP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLAKIIIKBF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HLLAKIIIKBF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MICAACBGFDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLLAKIIIKBF_MICAACBGFDO_OFFSET))(this);
	}
};
