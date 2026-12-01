#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEFLBADFFDI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GECHCKIJIOH_AGOHPKEOEFG_OFFSET UNITYSDK_OFFSET(0x1589B580)
#define GECHCKIJIOH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1589B860)
#define GECHCKIJIOH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1589B850)
#define GECHCKIJIOH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1589BC20)
#define GECHCKIJIOH_MKHAPCCIOBJ_OFFSET UNITYSDK_OFFSET(0x1589BC30)
#define GECHCKIJIOH_OKIJJFCLDNL_OFFSET UNITYSDK_OFFSET(0x1589B950)
#define GECHCKIJIOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1589B570)

inline static constexpr unsigned int GECHCKIJIOH_TypeDefinitionIndex = 17180;

class GECHCKIJIOH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GMCLACPLAMC; // 0x10
	::FEFLBADFFDI PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* LPPABBFMAMM; // 0x30
	::System::Int32 KPKDOECANAN; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::FEFLBADFFDI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FEFLBADFFDI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GECHCKIJIOH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AGOHPKEOEFG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GECHCKIJIOH_AGOHPKEOEFG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GECHCKIJIOH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GECHCKIJIOH_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* OKIJJFCLDNL()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GECHCKIJIOH_OKIJJFCLDNL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GECHCKIJIOH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MKHAPCCIOBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GECHCKIJIOH_MKHAPCCIOBJ_OFFSET))(this);
	}
};
