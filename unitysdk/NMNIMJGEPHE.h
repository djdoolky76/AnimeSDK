#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFKFGBHONFL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMNIMJGEPHE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EB3C740)
#define NMNIMJGEPHE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EB3C830)
#define NMNIMJGEPHE_INFEILKHNEP_OFFSET UNITYSDK_OFFSET(0x1EB3C850)
#define NMNIMJGEPHE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EB3C840)
#define NMNIMJGEPHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3C730)

inline static constexpr unsigned int NMNIMJGEPHE_TypeDefinitionIndex = 14808;

class NMNIMJGEPHE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::PFKFGBHONFL PCKGGOHFLAO; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* FNAEHDAOBLC; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::PFKFGBHONFL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PFKFGBHONFL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NMNIMJGEPHE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNIMJGEPHE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NMNIMJGEPHE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNIMJGEPHE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* INFEILKHNEP()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNIMJGEPHE_INFEILKHNEP_OFFSET))(this);
	}
};
