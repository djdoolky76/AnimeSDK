#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJPNFHIFEBL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PEBDHMMABLG_AJGABLOGBAC_OFFSET UNITYSDK_OFFSET(0x1AB95F90)
#define PEBDHMMABLG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB95A70)
#define PEBDHMMABLG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB95F80)
#define PEBDHMMABLG_IJKHDOHAHJP_OFFSET UNITYSDK_OFFSET(0x1AB95B60)
#define PEBDHMMABLG_LEBPPKMEGIG_OFFSET UNITYSDK_OFFSET(0x1AB95CA0)
#define PEBDHMMABLG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB95F70)
#define PEBDHMMABLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB95A60)

inline static constexpr unsigned int PEBDHMMABLG_TypeDefinitionIndex = 16303;

class PEBDHMMABLG : public ::System::Object
{
public:
	::DJPNFHIFEBL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* KHDBFIKJGIO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 GBCBIPKHHAO; // 0x34
	::System::Int32 HNFFGBLPHPA; // 0x38

	::System::Void _ctor(::DJPNFHIFEBL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DJPNFHIFEBL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PEBDHMMABLG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDHMMABLG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IJKHDOHAHJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDHMMABLG_IJKHDOHAHJP_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* LEBPPKMEGIG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDHMMABLG_LEBPPKMEGIG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDHMMABLG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PEBDHMMABLG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AJGABLOGBAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBDHMMABLG_AJGABLOGBAC_OFFSET))(this);
	}
};
