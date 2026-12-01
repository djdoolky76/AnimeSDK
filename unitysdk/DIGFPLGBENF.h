#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKBCMGNPKMH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DIGFPLGBENF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1535AA00)
#define DIGFPLGBENF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1535AAF0)
#define DIGFPLGBENF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1535AC30)
#define DIGFPLGBENF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1535AC40)
#define DIGFPLGBENF_NINHMMDBMIG_OFFSET UNITYSDK_OFFSET(0x1535A8C0)
#define DIGFPLGBENF__CTOR_OFFSET UNITYSDK_OFFSET(0x1535A8B0)

inline static constexpr unsigned int DIGFPLGBENF_TypeDefinitionIndex = 14461;

class DIGFPLGBENF : public ::System::Object
{
public:
	::GKBCMGNPKMH PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 DLBLKCEAKGO; // 0x30

	::System::Void _ctor(::GKBCMGNPKMH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKBCMGNPKMH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DIGFPLGBENF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NINHMMDBMIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGFPLGBENF_NINHMMDBMIG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGFPLGBENF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGFPLGBENF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DIGFPLGBENF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIGFPLGBENF_LHFANFEPJHL_OFFSET))(this);
	}
};
