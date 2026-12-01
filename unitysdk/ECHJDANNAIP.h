#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOONAKOFNMN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ECHJDANNAIP_CLODGGFFKPB_OFFSET UNITYSDK_OFFSET(0x18620990)
#define ECHJDANNAIP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x186208A0)
#define ECHJDANNAIP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18620AD0)
#define ECHJDANNAIP_HNJBHNNLOHH_OFFSET UNITYSDK_OFFSET(0x18620760)
#define ECHJDANNAIP_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x18620620)
#define ECHJDANNAIP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18620610)
#define ECHJDANNAIP__CTOR_OFFSET UNITYSDK_OFFSET(0x18620600)

inline static constexpr unsigned int ECHJDANNAIP_TypeDefinitionIndex = 11891;

class ECHJDANNAIP : public ::System::Object
{
public:
	::NOONAKOFNMN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 PALBHNMGNPN; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 HHAPHBAIOMB; // 0x30
	::System::Int32 KNFDMOBMOPK; // 0x34

	::System::Void _ctor(::NOONAKOFNMN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NOONAKOFNMN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ECHJDANNAIP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECHJDANNAIP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECHJDANNAIP_ICEABOBDOHD_OFFSET))(this);
	}

	::System::Int32 HNJBHNNLOHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECHJDANNAIP_HNJBHNNLOHH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECHJDANNAIP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 CLODGGFFKPB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECHJDANNAIP_CLODGGFFKPB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ECHJDANNAIP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
