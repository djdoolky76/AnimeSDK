#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCOAPAKAFOB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KBBAGCDDIMO_BMJPPILNFNN_OFFSET UNITYSDK_OFFSET(0x1CBAFE70)
#define KBBAGCDDIMO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CBB00E0)
#define KBBAGCDDIMO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CBB01D0)
#define KBBAGCDDIMO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CBB00D0)
#define KBBAGCDDIMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBAFE60)

inline static constexpr unsigned int KBBAGCDDIMO_TypeDefinitionIndex = 12054;

class KBBAGCDDIMO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* DBKMKLEFHLP; // 0x18
	::CCOAPAKAFOB PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::CCOAPAKAFOB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CCOAPAKAFOB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KBBAGCDDIMO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::String*>* BMJPPILNFNN()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBAGCDDIMO_BMJPPILNFNN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBAGCDDIMO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBBAGCDDIMO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KBBAGCDDIMO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
