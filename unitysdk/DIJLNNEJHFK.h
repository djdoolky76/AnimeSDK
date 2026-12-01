#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIFPBFAOLPC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DIJLNNEJHFK_AOHIEDLJBBM_OFFSET UNITYSDK_OFFSET(0x18615420)
#define DIJLNNEJHFK_CPEBCALOFHI_OFFSET UNITYSDK_OFFSET(0x18615080)
#define DIJLNNEJHFK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x186151D0)
#define DIJLNNEJHFK_FILFOANIOGJ_OFFSET UNITYSDK_OFFSET(0x18614CA0)
#define DIJLNNEJHFK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x186151C0)
#define DIJLNNEJHFK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18615530)
#define DIJLNNEJHFK_NDNMNHBHPEH_OFFSET UNITYSDK_OFFSET(0x18614DB0)
#define DIJLNNEJHFK_ODFGBOAPFPB_OFFSET UNITYSDK_OFFSET(0x18615540)
#define DIJLNNEJHFK_OIBBAKHGHDB_OFFSET UNITYSDK_OFFSET(0x186152C0)
#define DIJLNNEJHFK__CTOR_OFFSET UNITYSDK_OFFSET(0x18614C90)

inline static constexpr unsigned int DIJLNNEJHFK_TypeDefinitionIndex = 11921;

class DIJLNNEJHFK : public ::System::Object
{
public:
	::System::String* MKKFHEOEBFK; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::String* PHDOIKPHMDM; // 0x20
	::System::String* PKADDCOFHAK; // 0x28
	::MIFPBFAOLPC PCKGGOHFLAO; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* OBMFDBCGEID; // 0x40
	::System::Int32 CNDEBOLKHJF; // 0x48
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4C
	::System::Byte IBBLKMJBGBE; // 0x4D
	::System::Boolean PBKNMDGBPED; // 0x4E
	::System::Byte FAENICJPIJI; // 0x4F

	::System::Void _ctor(::MIFPBFAOLPC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MIFPBFAOLPC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DIJLNNEJHFK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* FILFOANIOGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_FILFOANIOGJ_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NDNMNHBHPEH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_NDNMNHBHPEH_OFFSET))(this);
	}

	::System::Int32 CPEBCALOFHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_CPEBCALOFHI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean OIBBAKHGHDB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_OIBBAKHGHDB_OFFSET))(this);
	}

	::System::String* AOHIEDLJBBM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_AOHIEDLJBBM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* ODFGBOAPFPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIJLNNEJHFK_ODFGBOAPFPB_OFFSET))(this);
	}
};
