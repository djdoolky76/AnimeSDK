#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBOAIPGBJCK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HEHFEOMJCHN_BPMCHJIMOKB_OFFSET UNITYSDK_OFFSET(0x1454A9F0)
#define HEHFEOMJCHN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1454A8F0)
#define HEHFEOMJCHN_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1454AC50)
#define HEHFEOMJCHN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1454AB10)
#define HEHFEOMJCHN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1454AB00)
#define HEHFEOMJCHN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1454A9E0)
#define HEHFEOMJCHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1454A8E0)

inline static constexpr unsigned int HEHFEOMJCHN_TypeDefinitionIndex = 13238;

class HEHFEOMJCHN : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KBOAIPGBJCK PCKGGOHFLAO; // 0x18
	::System::String* HKILLPEOODL; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 OCILPNBPPGP; // 0x38

	::System::Void _ctor(::KBOAIPGBJCK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBOAIPGBJCK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HEHFEOMJCHN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHFEOMJCHN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHFEOMJCHN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BPMCHJIMOKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHFEOMJCHN_BPMCHJIMOKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HEHFEOMJCHN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHFEOMJCHN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHFEOMJCHN_ELNBPOACCMK_OFFSET))(this);
	}
};
