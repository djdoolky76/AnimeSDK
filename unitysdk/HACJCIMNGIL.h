#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCFFCMLKHKM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HACJCIMNGIL_CGHENMOIOKB_OFFSET UNITYSDK_OFFSET(0x17806EF0)
#define HACJCIMNGIL_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x17807040)
#define HACJCIMNGIL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17806CE0)
#define HACJCIMNGIL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17806DD0)
#define HACJCIMNGIL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17807030)
#define HACJCIMNGIL_MLPCKPGKPPE_OFFSET UNITYSDK_OFFSET(0x17807310)
#define HACJCIMNGIL_MMDJBEMIPDJ_OFFSET UNITYSDK_OFFSET(0x17806DE0)
#define HACJCIMNGIL_OOOPNOPBJNK_OFFSET UNITYSDK_OFFSET(0x17806BA0)
#define HACJCIMNGIL__CTOR_OFFSET UNITYSDK_OFFSET(0x17806B90)

inline static constexpr unsigned int HACJCIMNGIL_TypeDefinitionIndex = 12924;

class HACJCIMNGIL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::BCFFCMLKHKM PCKGGOHFLAO; // 0x18
	::System::String* ADPMEKLOGMI; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* GNKAMCDLMPN; // 0x30
	::System::Int32 DMFGGOOEHGC; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 BHGLINJPAID; // 0x40
	::System::Int32 MPCDKADBFKE; // 0x44

	::System::Void _ctor(::BCFFCMLKHKM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BCFFCMLKHKM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HACJCIMNGIL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 OOOPNOPBJNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HACJCIMNGIL_OOOPNOPBJNK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HACJCIMNGIL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HACJCIMNGIL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* MMDJBEMIPDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HACJCIMNGIL_MMDJBEMIPDJ_OFFSET))(this);
	}

	::System::Int32 CGHENMOIOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HACJCIMNGIL_CGHENMOIOKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HACJCIMNGIL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* DAGMBDGMOFO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HACJCIMNGIL_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Int32 MLPCKPGKPPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HACJCIMNGIL_MLPCKPGKPPE_OFFSET))(this);
	}
};
