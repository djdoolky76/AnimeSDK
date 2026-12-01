#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMDDMHCCBPP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DMIGHGMEMFM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190378E0)
#define DMIGHGMEMFM_ECJAMHIFNEI_OFFSET UNITYSDK_OFFSET(0x19037790)
#define DMIGHGMEMFM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x190379D0)
#define DMIGHGMEMFM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190378D0)
#define DMIGHGMEMFM_IMODPAADPFH_OFFSET UNITYSDK_OFFSET(0x19037B20)
#define DMIGHGMEMFM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19037B10)
#define DMIGHGMEMFM_MOBNKKANMPL_OFFSET UNITYSDK_OFFSET(0x19037C30)
#define DMIGHGMEMFM__CTOR_OFFSET UNITYSDK_OFFSET(0x19037780)

inline static constexpr unsigned int DMIGHGMEMFM_TypeDefinitionIndex = 13025;

class DMIGHGMEMFM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HKJECJGGBCN; // 0x10
	::System::String* FKKKEENIKLH; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::PMDDMHCCBPP PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 JHHICMOCKBJ; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::PMDDMHCCBPP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PMDDMHCCBPP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DMIGHGMEMFM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 ECJAMHIFNEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGHGMEMFM_ECJAMHIFNEI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DMIGHGMEMFM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGHGMEMFM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGHGMEMFM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGHGMEMFM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IMODPAADPFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGHGMEMFM_IMODPAADPFH_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* MOBNKKANMPL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMIGHGMEMFM_MOBNKKANMPL_OFFSET))(this);
	}
};
