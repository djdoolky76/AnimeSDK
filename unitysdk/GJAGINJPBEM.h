#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEGELLILEJJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GJAGINJPBEM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DF5620)
#define GJAGINJPBEM_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x16DF5210)
#define GJAGINJPBEM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DF5710)
#define GJAGINJPBEM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DF5200)
#define GJAGINJPBEM_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x16DF5350)
#define GJAGINJPBEM__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF51F0)

inline static constexpr unsigned int GJAGINJPBEM_TypeDefinitionIndex = 13293;

class GJAGINJPBEM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* NIJCCMLOJGD; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* ANENKFGMLKM; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::JEGELLILEJJ PCKGGOHFLAO; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 OCILPNBPPGP; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42

	::System::Void _ctor(::JEGELLILEJJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEGELLILEJJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GJAGINJPBEM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAGINJPBEM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAGINJPBEM_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PPKKDJFEAPD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAGINJPBEM_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJAGINJPBEM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJAGINJPBEM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
