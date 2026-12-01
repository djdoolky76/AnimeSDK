#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLIPALBIHPA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BJCEHPIJNHP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19019910)
#define BJCEHPIJNHP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19019A00)
#define BJCEHPIJNHP_IAFAEHIJKFG_OFFSET UNITYSDK_OFFSET(0x19019C70)
#define BJCEHPIJNHP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19019A10)
#define BJCEHPIJNHP_NAMPMIFAMMN_OFFSET UNITYSDK_OFFSET(0x19019B60)
#define BJCEHPIJNHP_NLNNFAIAEAF_OFFSET UNITYSDK_OFFSET(0x19019A20)
#define BJCEHPIJNHP__CTOR_OFFSET UNITYSDK_OFFSET(0x19019900)

inline static constexpr unsigned int BJCEHPIJNHP_TypeDefinitionIndex = 14003;

class BJCEHPIJNHP : public ::System::Object
{
public:
	::System::String* MGJOKDHCEMH; // 0x10
	::System::String* LCNHEIANCFH; // 0x18
	::LLIPALBIHPA PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 NFCMKILKDEJ; // 0x3C

	::System::Void _ctor(::LLIPALBIHPA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LLIPALBIHPA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BJCEHPIJNHP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEHPIJNHP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJCEHPIJNHP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEHPIJNHP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NLNNFAIAEAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEHPIJNHP_NLNNFAIAEAF_OFFSET))(this);
	}

	::System::String* NAMPMIFAMMN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEHPIJNHP_NAMPMIFAMMN_OFFSET))(this);
	}

	::System::String* IAFAEHIJKFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCEHPIJNHP_IAFAEHIJKFG_OFFSET))(this);
	}
};
