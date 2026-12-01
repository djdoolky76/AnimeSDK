#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJHLKAICKAH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JHDABNPMLLJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CBA3D00)
#define JHDABNPMLLJ_EBBLKEBNMJL_OFFSET UNITYSDK_OFFSET(0x1CBA3950)
#define JHDABNPMLLJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CBA3BA0)
#define JHDABNPMLLJ_JBFGDCMAMHM_OFFSET UNITYSDK_OFFSET(0x1CBA3BC0)
#define JHDABNPMLLJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CBA3BB0)
#define JHDABNPMLLJ_PCHAHAGKCAC_OFFSET UNITYSDK_OFFSET(0x1CBA3A60)
#define JHDABNPMLLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBA3940)

inline static constexpr unsigned int JHDABNPMLLJ_TypeDefinitionIndex = 12030;

class JHDABNPMLLJ : public ::System::Object
{
public:
	::CJHLKAICKAH PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* BGBCPPLJKKJ; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 DDPECNIEICE; // 0x34
	::System::Int32 LDJINIANJOA; // 0x38

	::System::Void _ctor(::CJHLKAICKAH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CJHLKAICKAH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JHDABNPMLLJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* EBBLKEBNMJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDABNPMLLJ_EBBLKEBNMJL_OFFSET))(this);
	}

	::System::Int32 PCHAHAGKCAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDABNPMLLJ_PCHAHAGKCAC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JHDABNPMLLJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDABNPMLLJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JBFGDCMAMHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDABNPMLLJ_JBFGDCMAMHM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDABNPMLLJ_DJOBENINBLG_OFFSET))(this);
	}
};
