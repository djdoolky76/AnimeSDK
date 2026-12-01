#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCNDCMODICD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OCNDDFAIAIN_AJFIGMLINPI_OFFSET UNITYSDK_OFFSET(0x1E7904E0)
#define OCNDDFAIAIN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E790C90)
#define OCNDDFAIAIN_HCCGDOCDDBC_OFFSET UNITYSDK_OFFSET(0x1E790730)
#define OCNDDFAIAIN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E790C80)
#define OCNDDFAIAIN_JAKNCBMEPNM_OFFSET UNITYSDK_OFFSET(0x1E7909B0)
#define OCNDDFAIAIN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E790D80)
#define OCNDDFAIAIN_MHOGEALNGFA_OFFSET UNITYSDK_OFFSET(0x1E790870)
#define OCNDDFAIAIN_MPNIDEFCNEA_OFFSET UNITYSDK_OFFSET(0x1E790620)
#define OCNDDFAIAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7904D0)

inline static constexpr unsigned int OCNDDFAIAIN_TypeDefinitionIndex = 15118;

class OCNDDFAIAIN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* HJMEIBIDFMG; // 0x18
	::System::String* GODMFKMMHKF; // 0x20
	::LCNDCMODICD PCKGGOHFLAO; // 0x28
	::System::Int32 BIHMJLAHHNF; // 0x38
	::System::Int32 GLNBKKNCKGJ; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 PDCFLPLLMFO; // 0x44

	::System::Void _ctor(::LCNDCMODICD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LCNDCMODICD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OCNDDFAIAIN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AJFIGMLINPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNDDFAIAIN_AJFIGMLINPI_OFFSET))(this);
	}

	::System::String* MPNIDEFCNEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNDDFAIAIN_MPNIDEFCNEA_OFFSET))(this);
	}

	::System::Int32 HCCGDOCDDBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNDDFAIAIN_HCCGDOCDDBC_OFFSET))(this);
	}

	::System::Int32 MHOGEALNGFA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNDDFAIAIN_MHOGEALNGFA_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JAKNCBMEPNM()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNDDFAIAIN_JAKNCBMEPNM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OCNDDFAIAIN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNDDFAIAIN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNDDFAIAIN_LHFANFEPJHL_OFFSET))(this);
	}
};
