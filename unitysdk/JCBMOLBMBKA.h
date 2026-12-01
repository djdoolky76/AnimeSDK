#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJGPLPFAOEG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JCBMOLBMBKA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C3FC70)
#define JCBMOLBMBKA_GBGGMLINGHB_OFFSET UNITYSDK_OFFSET(0x16C3FA10)
#define JCBMOLBMBKA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C3F8F0)
#define JCBMOLBMBKA_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x16C3F900)
#define JCBMOLBMBKA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C3FC60)
#define JCBMOLBMBKA_PKCCGEIPGLL_OFFSET UNITYSDK_OFFSET(0x16C3FB20)
#define JCBMOLBMBKA__CTOR_OFFSET UNITYSDK_OFFSET(0x16C3F8E0)

inline static constexpr unsigned int JCBMOLBMBKA_TypeDefinitionIndex = 11458;

class JCBMOLBMBKA : public ::System::Object
{
public:
	::System::String* HHFLBPJJIAM; // 0x10
	::DJGPLPFAOEG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* HJBOCLKLLCE; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 OFGDFJPEFHC; // 0x3C

	::System::Void _ctor(::DJGPLPFAOEG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DJGPLPFAOEG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JCBMOLBMBKA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JCBMOLBMBKA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBMOLBMBKA_IFHAJGFAEGN_OFFSET))(this);
	}

	::System::String* GBGGMLINGHB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBMOLBMBKA_GBGGMLINGHB_OFFSET))(this);
	}

	::System::Int32 PKCCGEIPGLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBMOLBMBKA_PKCCGEIPGLL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBMOLBMBKA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCBMOLBMBKA_DJOBENINBLG_OFFSET))(this);
	}
};
