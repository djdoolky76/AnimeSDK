#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKMHGKIKI.h"
#include "unitysdk/JMGNHGEAFAI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFOLDIDOBDK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x145756B0)
#define KFOLDIDOBDK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145756A0)
#define KFOLDIDOBDK_IAAHHMLADMO_OFFSET UNITYSDK_OFFSET(0x145757A0)
#define KFOLDIDOBDK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14575690)
#define KFOLDIDOBDK__CTOR_OFFSET UNITYSDK_OFFSET(0x14575680)

inline static constexpr unsigned int KFOLDIDOBDK_TypeDefinitionIndex = 10452;

class KFOLDIDOBDK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::ECKKMHGKIKI>* PGMGOKODOBA; // 0x18
	::JMGNHGEAFAI PCKGGOHFLAO; // 0x20
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::JMGNHGEAFAI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JMGNHGEAFAI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFOLDIDOBDK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOLDIDOBDK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFOLDIDOBDK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOLDIDOBDK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::ECKKMHGKIKI>* IAAHHMLADMO()
	{
		return ((::System::Collections::Generic::List_1<::ECKKMHGKIKI>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFOLDIDOBDK_IAAHHMLADMO_OFFSET))(this);
	}
};
