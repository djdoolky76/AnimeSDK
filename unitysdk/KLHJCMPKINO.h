#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BAFOBJLPDCG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KLHJCMPKINO_BNEIOEGAONJ_OFFSET UNITYSDK_OFFSET(0x14970B70)
#define KLHJCMPKINO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14971060)
#define KLHJCMPKINO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14970DC0)
#define KLHJCMPKINO_JEPPGMOHNNG_OFFSET UNITYSDK_OFFSET(0x14971290)
#define KLHJCMPKINO_KCIKLKFFGBP_OFFSET UNITYSDK_OFFSET(0x14970F20)
#define KLHJCMPKINO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14970F10)
#define KLHJCMPKINO_MMAEGJMPHAD_OFFSET UNITYSDK_OFFSET(0x14971150)
#define KLHJCMPKINO_OIMNKBLJCHO_OFFSET UNITYSDK_OFFSET(0x14970DD0)
#define KLHJCMPKINO_OONMIPPJHBN_OFFSET UNITYSDK_OFFSET(0x14970C80)
#define KLHJCMPKINO__CTOR_OFFSET UNITYSDK_OFFSET(0x14970B60)

inline static constexpr unsigned int KLHJCMPKINO_TypeDefinitionIndex = 17274;

class KLHJCMPKINO : public ::System::Object
{
public:
	::BAFOBJLPDCG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* GHNNKIMPOGI; // 0x28
	::System::Int32 PCAEMMICPCC; // 0x30
	::System::Int32 KBMJPONMENC; // 0x34
	::System::Int32 FOFGKLIDFPI; // 0x38
	::System::Int32 JDHHNDEILMD; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 FEINHHKJIMI; // 0x44

	::System::Void _ctor(::BAFOBJLPDCG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BAFOBJLPDCG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KLHJCMPKINO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* BNEIOEGAONJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHJCMPKINO_BNEIOEGAONJ_OFFSET))(this);
	}

	::System::Int32 OONMIPPJHBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHJCMPKINO_OONMIPPJHBN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KLHJCMPKINO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OIMNKBLJCHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHJCMPKINO_OIMNKBLJCHO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHJCMPKINO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 KCIKLKFFGBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHJCMPKINO_KCIKLKFFGBP_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHJCMPKINO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MMAEGJMPHAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHJCMPKINO_MMAEGJMPHAD_OFFSET))(this);
	}

	::System::Int32 JEPPGMOHNNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHJCMPKINO_JEPPGMOHNNG_OFFSET))(this);
	}
};
