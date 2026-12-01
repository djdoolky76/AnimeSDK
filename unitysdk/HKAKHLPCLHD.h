#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIHHEGMBCJL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HKAKHLPCLHD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141D0800)
#define HKAKHLPCLHD_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x141D0A10)
#define HKAKHLPCLHD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141D08F0)
#define HKAKHLPCLHD_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x141D0900)
#define HKAKHLPCLHD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141D07F0)
#define HKAKHLPCLHD__CTOR_OFFSET UNITYSDK_OFFSET(0x141D07E0)

inline static constexpr unsigned int HKAKHLPCLHD_TypeDefinitionIndex = 14925;

class HKAKHLPCLHD : public ::System::Object
{
public:
	::System::String* KAFAHOCMOMA; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PIHHEGMBCJL PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 DGOHEMAHCHJ; // 0x34

	::System::Void _ctor(::PIHHEGMBCJL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PIHHEGMBCJL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HKAKHLPCLHD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAKHLPCLHD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAKHLPCLHD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HKAKHLPCLHD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAKHLPCLHD_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HKAKHLPCLHD_FJJPEKNKNNC_OFFSET))(this);
	}
};
