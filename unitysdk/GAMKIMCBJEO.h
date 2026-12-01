#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHCCFHJGMHN.h"
#include "unitysdk/ECKKMHGKIKI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMKIMCBJEO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145C1440)
#define GAMKIMCBJEO_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x145C1530)
#define GAMKIMCBJEO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145C1680)
#define GAMKIMCBJEO_IAAHHMLADMO_OFFSET UNITYSDK_OFFSET(0x145C1690)
#define GAMKIMCBJEO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x145C1670)
#define GAMKIMCBJEO__CTOR_OFFSET UNITYSDK_OFFSET(0x145C1430)

inline static constexpr unsigned int GAMKIMCBJEO_TypeDefinitionIndex = 17216;

class GAMKIMCBJEO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ECKKMHGKIKI>* PGMGOKODOBA; // 0x10
	::CHCCFHJGMHN PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 LMKMJBAGCCH; // 0x34

	::System::Void _ctor(::CHCCFHJGMHN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CHCCFHJGMHN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GAMKIMCBJEO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMKIMCBJEO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMKIMCBJEO_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMKIMCBJEO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GAMKIMCBJEO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::ECKKMHGKIKI>* IAAHHMLADMO()
	{
		return ((::System::Collections::Generic::List_1<::ECKKMHGKIKI>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMKIMCBJEO_IAAHHMLADMO_OFFSET))(this);
	}
};
