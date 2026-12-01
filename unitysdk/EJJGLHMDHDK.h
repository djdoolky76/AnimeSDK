#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOLFCOAENFL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EJJGLHMDHDK_BIPBGPBIBJA_OFFSET UNITYSDK_OFFSET(0x145AD320)
#define EJJGLHMDHDK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145AD430)
#define EJJGLHMDHDK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145AD310)
#define EJJGLHMDHDK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145AD520)
#define EJJGLHMDHDK_NKNBEELEMLM_OFFSET UNITYSDK_OFFSET(0x145AD200)
#define EJJGLHMDHDK__CTOR_OFFSET UNITYSDK_OFFSET(0x145AD1F0)

inline static constexpr unsigned int EJJGLHMDHDK_TypeDefinitionIndex = 12861;

class EJJGLHMDHDK : public ::System::Object
{
public:
	::MOLFCOAENFL PCKGGOHFLAO; // 0x10
	::System::String* KCEEJICFBAJ; // 0x20
	::System::String* NJHMDDCMCEG; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::MOLFCOAENFL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MOLFCOAENFL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EJJGLHMDHDK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NKNBEELEMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJGLHMDHDK_NKNBEELEMLM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJJGLHMDHDK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BIPBGPBIBJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJGLHMDHDK_BIPBGPBIBJA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJGLHMDHDK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJGLHMDHDK_LHFANFEPJHL_OFFSET))(this);
	}
};
