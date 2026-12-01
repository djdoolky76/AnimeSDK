#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHLJIMCGMAH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EFJKHJEFNDH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DDE2B0)
#define EFJKHJEFNDH_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x16DDE4F0)
#define EFJKHJEFNDH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DDE600)
#define EFJKHJEFNDH_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x16DDE3A0)
#define EFJKHJEFNDH_JHAHIIHAIJD_OFFSET UNITYSDK_OFFSET(0x16DDE170)
#define EFJKHJEFNDH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DDE4E0)
#define EFJKHJEFNDH__CTOR_OFFSET UNITYSDK_OFFSET(0x16DDE160)

inline static constexpr unsigned int EFJKHJEFNDH_TypeDefinitionIndex = 16754;

class EFJKHJEFNDH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NHLJIMCGMAH PCKGGOHFLAO; // 0x18
	::System::String* HAGHFGEEDHH; // 0x28
	::System::Int32 BLBAIHNABNJ; // 0x30
	::System::Int32 PALBHNMGNPN; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte PLPLCOGIAGI; // 0x3A
	::System::Byte IBBLKMJBGBE; // 0x3B

	::System::Void _ctor(::NHLJIMCGMAH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NHLJIMCGMAH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EFJKHJEFNDH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JHAHIIHAIJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJKHJEFNDH_JHAHIIHAIJD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJKHJEFNDH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJKHJEFNDH_ICEABOBDOHD_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJKHJEFNDH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFJKHJEFNDH_GCELPMEDENF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EFJKHJEFNDH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
