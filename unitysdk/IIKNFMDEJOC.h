#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENLMLMMKJDH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IIKNFMDEJOC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141D8ED0)
#define IIKNFMDEJOC_FHBKMIHLOKF_OFFSET UNITYSDK_OFFSET(0x141D9110)
#define IIKNFMDEJOC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141D8DB0)
#define IIKNFMDEJOC_IBNKINDACJA_OFFSET UNITYSDK_OFFSET(0x141D8FC0)
#define IIKNFMDEJOC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141D9100)
#define IIKNFMDEJOC_NDGHFALOPNA_OFFSET UNITYSDK_OFFSET(0x141D8DC0)
#define IIKNFMDEJOC__CTOR_OFFSET UNITYSDK_OFFSET(0x141D8DA0)

inline static constexpr unsigned int IIKNFMDEJOC_TypeDefinitionIndex = 14886;

class IIKNFMDEJOC : public ::System::Object
{
public:
	::ENLMLMMKJDH PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* ODEILBDKANC; // 0x28
	::System::String* KIOLOKDEONP; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 FMIIPFEOAGI; // 0x3C

	::System::Void _ctor(::ENLMLMMKJDH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ENLMLMMKJDH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IIKNFMDEJOC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IIKNFMDEJOC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NDGHFALOPNA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKNFMDEJOC_NDGHFALOPNA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKNFMDEJOC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IBNKINDACJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKNFMDEJOC_IBNKINDACJA_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKNFMDEJOC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* FHBKMIHLOKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIKNFMDEJOC_FHBKMIHLOKF_OFFSET))(this);
	}
};
