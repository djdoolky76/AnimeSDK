#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBNCOEIBHN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MLDNCHPPJIH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D247280)
#define MLDNCHPPJIH_DOLJOGBMKPM_OFFSET UNITYSDK_OFFSET(0x1D246C70)
#define MLDNCHPPJIH_FDOKHIEPPII_OFFSET UNITYSDK_OFFSET(0x1D247170)
#define MLDNCHPPJIH_FFGIGHJNBCP_OFFSET UNITYSDK_OFFSET(0x1D246D80)
#define MLDNCHPPJIH_HEDNLMGDNBN_OFFSET UNITYSDK_OFFSET(0x1D246B60)
#define MLDNCHPPJIH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D247160)
#define MLDNCHPPJIH_LAJLLLPOGDJ_OFFSET UNITYSDK_OFFSET(0x1D247050)
#define MLDNCHPPJIH_LDJIJOMNNPJ_OFFSET UNITYSDK_OFFSET(0x1D246A50)
#define MLDNCHPPJIH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D247370)
#define MLDNCHPPJIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D246A40)

inline static constexpr unsigned int MLDNCHPPJIH_TypeDefinitionIndex = 12669;

class MLDNCHPPJIH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* LBHOEPHDJIE; // 0x10
	::System::String* HJELNHOBNBD; // 0x18
	::NDBNCOEIBHN PCKGGOHFLAO; // 0x20
	::System::String* LDOHMMDBILA; // 0x30
	::System::String* FJPFPHFMKDF; // 0x38
	::System::String* KAGDKKBOOCA; // 0x40
	::System::String* IPFFDEKAKNB; // 0x48
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x50
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x58
	::System::Byte IBBLKMJBGBE; // 0x59
	::System::Byte FAENICJPIJI; // 0x5A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x5C

	::System::Void _ctor(::NDBNCOEIBHN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NDBNCOEIBHN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLDNCHPPJIH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LDJIJOMNNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_LDJIJOMNNPJ_OFFSET))(this);
	}

	::System::String* HEDNLMGDNBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_HEDNLMGDNBN_OFFSET))(this);
	}

	::System::String* DOLJOGBMKPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_DOLJOGBMKPM_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* FFGIGHJNBCP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_FFGIGHJNBCP_OFFSET))(this);
	}

	::System::String* LAJLLLPOGDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_LAJLLLPOGDJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* FDOKHIEPPII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_FDOKHIEPPII_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDNCHPPJIH_LHFANFEPJHL_OFFSET))(this);
	}
};
