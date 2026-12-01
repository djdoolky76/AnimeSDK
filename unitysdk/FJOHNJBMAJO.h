#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLHGCEOJNGG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FJOHNJBMAJO_BPPCLKNLMNL_OFFSET UNITYSDK_OFFSET(0x1536F420)
#define FJOHNJBMAJO_CEKGACIEKDE_OFFSET UNITYSDK_OFFSET(0x1536F580)
#define FJOHNJBMAJO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1536F800)
#define FJOHNJBMAJO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1536F560)
#define FJOHNJBMAJO_JBAKBOEEFHF_OFFSET UNITYSDK_OFFSET(0x1536F2E0)
#define FJOHNJBMAJO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1536F570)
#define FJOHNJBMAJO_MKOEPPMLKID_OFFSET UNITYSDK_OFFSET(0x1536F6C0)
#define FJOHNJBMAJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1536F2D0)

inline static constexpr unsigned int FJOHNJBMAJO_TypeDefinitionIndex = 17341;

class FJOHNJBMAJO : public ::System::Object
{
public:
	::CLHGCEOJNGG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BMDAOMJGBFK; // 0x28
	::System::Int32 JAAICOHPGGI; // 0x2C
	::System::Int32 GHNNDIMHNOK; // 0x30
	::System::Int32 HAKGOHFLDKC; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::CLHGCEOJNGG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CLHGCEOJNGG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FJOHNJBMAJO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JBAKBOEEFHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOHNJBMAJO_JBAKBOEEFHF_OFFSET))(this);
	}

	::System::Int32 BPPCLKNLMNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOHNJBMAJO_BPPCLKNLMNL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FJOHNJBMAJO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOHNJBMAJO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CEKGACIEKDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOHNJBMAJO_CEKGACIEKDE_OFFSET))(this);
	}

	::System::Int32 MKOEPPMLKID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOHNJBMAJO_MKOEPPMLKID_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJOHNJBMAJO_DJOBENINBLG_OFFSET))(this);
	}
};
