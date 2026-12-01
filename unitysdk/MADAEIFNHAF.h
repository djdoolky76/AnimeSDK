#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DKKGMJPALKI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MADAEIFNHAF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1497A080)
#define MADAEIFNHAF_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x14979E50)
#define MADAEIFNHAF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1497A070)
#define MADAEIFNHAF_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x14979F60)
#define MADAEIFNHAF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1497A170)
#define MADAEIFNHAF__CTOR_OFFSET UNITYSDK_OFFSET(0x14979E40)

inline static constexpr unsigned int MADAEIFNHAF_TypeDefinitionIndex = 14415;

class MADAEIFNHAF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* HCGGKAJNPMP; // 0x18
	::System::String* KAFAHOCMOMA; // 0x20
	::DKKGMJPALKI PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::DKKGMJPALKI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DKKGMJPALKI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MADAEIFNHAF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADAEIFNHAF_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADAEIFNHAF_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MADAEIFNHAF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MADAEIFNHAF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MADAEIFNHAF_LHFANFEPJHL_OFFSET))(this);
	}
};
