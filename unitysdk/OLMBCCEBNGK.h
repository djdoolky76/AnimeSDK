#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOAIOHIFFKL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OLMBCCEBNGK_CPMCAPJPOKJ_OFFSET UNITYSDK_OFFSET(0x180976A0)
#define OLMBCCEBNGK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18097920)
#define OLMBCCEBNGK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x180977E0)
#define OLMBCCEBNGK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18097A10)
#define OLMBCCEBNGK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18097A20)
#define OLMBCCEBNGK__CTOR_OFFSET UNITYSDK_OFFSET(0x18097690)

inline static constexpr unsigned int OLMBCCEBNGK_TypeDefinitionIndex = 17660;

class OLMBCCEBNGK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LOAIOHIFFKL PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 MEBMJMLLDJJ; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::LOAIOHIFFKL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LOAIOHIFFKL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OLMBCCEBNGK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CPMCAPJPOKJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMBCCEBNGK_CPMCAPJPOKJ_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMBCCEBNGK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMBCCEBNGK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLMBCCEBNGK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLMBCCEBNGK_LHFANFEPJHL_OFFSET))(this);
	}
};
