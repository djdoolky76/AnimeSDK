#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLIHFKCEGHP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KFCDEKPGLPO_AANIFDLBLCH_OFFSET UNITYSDK_OFFSET(0x16E20EB0)
#define KFCDEKPGLPO_AHNNGCIIGCA_OFFSET UNITYSDK_OFFSET(0x16E212E0)
#define KFCDEKPGLPO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E21420)
#define KFCDEKPGLPO_EGAMAGMPHLN_OFFSET UNITYSDK_OFFSET(0x16E21000)
#define KFCDEKPGLPO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E212D0)
#define KFCDEKPGLPO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E20FF0)
#define KFCDEKPGLPO__CTOR_OFFSET UNITYSDK_OFFSET(0x16E20EA0)

inline static constexpr unsigned int KFCDEKPGLPO_TypeDefinitionIndex = 12521;

class KFCDEKPGLPO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* GPKBHEABAFM; // 0x18
	::OLIHFKCEGHP PCKGGOHFLAO; // 0x20
	::System::Int32 IOJHAHEMGAP; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 MKIKDEGAMAM; // 0x38

	::System::Void _ctor(::OLIHFKCEGHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OLIHFKCEGHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KFCDEKPGLPO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AANIFDLBLCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFCDEKPGLPO_AANIFDLBLCH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KFCDEKPGLPO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EGAMAGMPHLN()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KFCDEKPGLPO_EGAMAGMPHLN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KFCDEKPGLPO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AHNNGCIIGCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KFCDEKPGLPO_AHNNGCIIGCA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFCDEKPGLPO_DJOBENINBLG_OFFSET))(this);
	}
};
