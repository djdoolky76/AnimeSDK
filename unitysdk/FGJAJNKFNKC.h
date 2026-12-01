#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OIKMHEOHOJJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FGJAJNKFNKC_DELLOLDACFK_OFFSET UNITYSDK_OFFSET(0x190D2F50)
#define FGJAJNKFNKC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190D2D10)
#define FGJAJNKFNKC_FJJGKGIKLMA_OFFSET UNITYSDK_OFFSET(0x190D2E10)
#define FGJAJNKFNKC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190D31D0)
#define FGJAJNKFNKC_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x190D2BD0)
#define FGJAJNKFNKC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190D2E00)
#define FGJAJNKFNKC_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x190D3090)
#define FGJAJNKFNKC__CTOR_OFFSET UNITYSDK_OFFSET(0x190D2BC0)

inline static constexpr unsigned int FGJAJNKFNKC_TypeDefinitionIndex = 9562;

class FGJAJNKFNKC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::OIKMHEOHOJJ PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Int32 FIDJAFPMGJA; // 0x30
	::System::Int32 CDMPJGABNDL; // 0x34
	::System::Int32 PALBHNMGNPN; // 0x38
	::System::Int32 HMFKIPPABGE; // 0x3C

	::System::Void _ctor(::OIKMHEOHOJJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OIKMHEOHOJJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FGJAJNKFNKC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAJNKFNKC_ICEABOBDOHD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAJNKFNKC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAJNKFNKC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FJJGKGIKLMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAJNKFNKC_FJJGKGIKLMA_OFFSET))(this);
	}

	::System::Int32 DELLOLDACFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAJNKFNKC_DELLOLDACFK_OFFSET))(this);
	}

	::System::Int32 MNHFCLKDONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGJAJNKFNKC_MNHFCLKDONM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGJAJNKFNKC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
