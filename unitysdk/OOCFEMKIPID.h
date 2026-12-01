#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OJICAJGKOFJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OOCFEMKIPID_AOKMBILJOGN_OFFSET UNITYSDK_OFFSET(0x1AB8FDF0)
#define OOCFEMKIPID_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB8FAB0)
#define OOCFEMKIPID_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1AB8FCB0)
#define OOCFEMKIPID_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB8FAA0)
#define OOCFEMKIPID_HGBNELKOKIH_OFFSET UNITYSDK_OFFSET(0x1AB8FBA0)
#define OOCFEMKIPID_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB8FF00)
#define OOCFEMKIPID__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB8FA90)

inline static constexpr unsigned int OOCFEMKIPID_TypeDefinitionIndex = 10059;

class OOCFEMKIPID : public ::System::Object
{
public:
	::OJICAJGKOFJ PCKGGOHFLAO; // 0x10
	::System::String* IOLNGAJECKN; // 0x20
	::System::String* BNJDGOIFALE; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::OJICAJGKOFJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OJICAJGKOFJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OOCFEMKIPID__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OOCFEMKIPID_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCFEMKIPID_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* HGBNELKOKIH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCFEMKIPID_HGBNELKOKIH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCFEMKIPID_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* AOKMBILJOGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCFEMKIPID_AOKMBILJOGN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OOCFEMKIPID_LHFANFEPJHL_OFFSET))(this);
	}
};
