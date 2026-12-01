#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAKEBJECMLF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JEDPMHGDDNC_BNPJLLFLDKH_OFFSET UNITYSDK_OFFSET(0x18248E50)
#define JEDPMHGDDNC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18248F60)
#define JEDPMHGDDNC_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x18249060)
#define JEDPMHGDDNC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18249170)
#define JEDPMHGDDNC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x182493C0)
#define JEDPMHGDDNC_IMJFLCCLEHM_OFFSET UNITYSDK_OFFSET(0x182492B0)
#define JEDPMHGDDNC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18249050)
#define JEDPMHGDDNC_NMLPAGIAIMK_OFFSET UNITYSDK_OFFSET(0x18248D10)
#define JEDPMHGDDNC__CTOR_OFFSET UNITYSDK_OFFSET(0x18248D00)

inline static constexpr unsigned int JEDPMHGDDNC_TypeDefinitionIndex = 12084;

class JEDPMHGDDNC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* HCCMPOIKMOI; // 0x18
	::KAKEBJECMLF PCKGGOHFLAO; // 0x20
	::System::String* IGMCFNIELBE; // 0x30
	::System::String* DJIALGEDDNG; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 FGBFEGIHHJL; // 0x48

	::System::Void _ctor(::KAKEBJECMLF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KAKEBJECMLF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JEDPMHGDDNC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NMLPAGIAIMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPMHGDDNC_NMLPAGIAIMK_OFFSET))(this);
	}

	::System::String* BNPJLLFLDKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPMHGDDNC_BNPJLLFLDKH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPMHGDDNC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPMHGDDNC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPMHGDDNC_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPMHGDDNC_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* IMJFLCCLEHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEDPMHGDDNC_IMJFLCCLEHM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JEDPMHGDDNC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
