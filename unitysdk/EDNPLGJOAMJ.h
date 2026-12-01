#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBLHOCHNGFL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDNPLGJOAMJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1798A4E0)
#define EDNPLGJOAMJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1798A8B0)
#define EDNPLGJOAMJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1798A8A0)
#define EDNPLGJOAMJ_POOKMBLMFCG_OFFSET UNITYSDK_OFFSET(0x1798A5D0)
#define EDNPLGJOAMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1798A4D0)

inline static constexpr unsigned int EDNPLGJOAMJ_TypeDefinitionIndex = 17950;

class EDNPLGJOAMJ : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* GFOEFFNKFBC; // 0x10
	::HBLHOCHNGFL PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* HDFIBMKIAEG; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* OIPNEEECDLP; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean EBGPFLKMIFO; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x43
	::System::Int32 KHEKFMFIJGO; // 0x44
	::System::Int32 EPLOODLDANB; // 0x48

	::System::Void _ctor(::HBLHOCHNGFL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HBLHOCHNGFL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EDNPLGJOAMJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNPLGJOAMJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* POOKMBLMFCG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNPLGJOAMJ_POOKMBLMFCG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNPLGJOAMJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDNPLGJOAMJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
