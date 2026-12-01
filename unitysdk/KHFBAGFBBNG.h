#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHCDMIDJMDE.h"
#include "unitysdk/JKGEIFCMOAP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHFBAGFBBNG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16387190)
#define KHFBAGFBBNG_FDGMOFODIDE_OFFSET UNITYSDK_OFFSET(0x16387280)
#define KHFBAGFBBNG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x163876B0)
#define KHFBAGFBBNG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x163877F0)
#define KHFBAGFBBNG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x163873D0)
#define KHFBAGFBBNG_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x163873E0)
#define KHFBAGFBBNG__CTOR_OFFSET UNITYSDK_OFFSET(0x16387180)

inline static constexpr unsigned int KHFBAGFBBNG_TypeDefinitionIndex = 17471;

class KHFBAGFBBNG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LKJJEMKKLOF; // 0x18
	::IHCDMIDJMDE PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::JKGEIFCMOAP FECCFHFMIFO; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::IHCDMIDJMDE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IHCDMIDJMDE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KHFBAGFBBNG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFBAGFBBNG_DJOBENINBLG_OFFSET))(this);
	}

	::JKGEIFCMOAP FDGMOFODIDE()
	{
		return ((::JKGEIFCMOAP(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFBAGFBBNG_FDGMOFODIDE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFBAGFBBNG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MOGHOMGBNFN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFBAGFBBNG_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHFBAGFBBNG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KHFBAGFBBNG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
