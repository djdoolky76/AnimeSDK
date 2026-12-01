#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OEIKCHMKAMB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DKJNLKJKJID_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18618BE0)
#define DKJNLKJKJID_FIJKBMKDBKM_OFFSET UNITYSDK_OFFSET(0x18618E30)
#define DKJNLKJKJID_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18618CE0)
#define DKJNLKJKJID_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18618CD0)
#define DKJNLKJKJID_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18618E20)
#define DKJNLKJKJID__CTOR_OFFSET UNITYSDK_OFFSET(0x18618BD0)

inline static constexpr unsigned int DKJNLKJKJID_TypeDefinitionIndex = 15722;

class DKJNLKJKJID : public ::System::Object
{
public:
	::OEIKCHMKAMB PCKGGOHFLAO; // 0x10
	::System::String* HBABONFFIND; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::OEIKCHMKAMB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OEIKCHMKAMB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DKJNLKJKJID__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJNLKJKJID_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DKJNLKJKJID_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJNLKJKJID_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJNLKJKJID_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* FIJKBMKDBKM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKJNLKJKJID_FIJKBMKDBKM_OFFSET))(this);
	}
};
