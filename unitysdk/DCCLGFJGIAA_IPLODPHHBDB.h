#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCLOKDEPJPI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DCCLGFJGIAA_IPLODPHHBDB_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x142EF980)
#define DCCLGFJGIAA_IPLODPHHBDB_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x142EF3E0)
#define DCCLGFJGIAA_IPLODPHHBDB_CBBDDMEGFMG_OFFSET UNITYSDK_OFFSET(0x142EF430)
#define DCCLGFJGIAA_IPLODPHHBDB_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x142EF3A0)
#define DCCLGFJGIAA_IPLODPHHBDB_LLBCOLGABGF_OFFSET UNITYSDK_OFFSET(0x142EF580)
#define DCCLGFJGIAA_IPLODPHHBDB_NENPFCMANJN_OFFSET UNITYSDK_OFFSET(0x142EF8A0)
#define DCCLGFJGIAA_IPLODPHHBDB__CTOR_OFFSET UNITYSDK_OFFSET(0x142EF2C0)

inline static constexpr unsigned int DCCLGFJGIAA_IPLODPHHBDB_TypeDefinitionIndex = 87601;

class DCCLGFJGIAA_IPLODPHHBDB : public ::System::Object
{
public:
	::JCLOKDEPJPI* NNJHGHAKKPC; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::JCLOKDEPJPI*>* BENPFOFGBLP; // 0x18
	::JCLOKDEPJPI* CJGKNAIMJHB; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* DDLLOPPNNEI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCLGFJGIAA_IPLODPHHBDB__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCLGFJGIAA_IPLODPHHBDB_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCLGFJGIAA_IPLODPHHBDB_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void CBBDDMEGFMG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCLGFJGIAA_IPLODPHHBDB_CBBDDMEGFMG_OFFSET))(this);
	}

	::JCLOKDEPJPI* NENPFCMANJN(::System::Int32 MGOCMAKPLCL)
	{
		return ((::JCLOKDEPJPI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCCLGFJGIAA_IPLODPHHBDB_NENPFCMANJN_OFFSET))(this, MGOCMAKPLCL);
	}

	::System::Void LLBCOLGABGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCLGFJGIAA_IPLODPHHBDB_LLBCOLGABGF_OFFSET))(this);
	}

	::System::Void AOMOFJPKLFK(::System::Collections::Generic::List_1<::System::Int32>* GJGKLEJCHMA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + DCCLGFJGIAA_IPLODPHHBDB_AOMOFJPKLFK_OFFSET))(this, GJGKLEJCHMA);
	}
};
