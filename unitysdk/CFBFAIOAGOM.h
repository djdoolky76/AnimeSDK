#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDPFLOCLNIJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CFBFAIOAGOM_DAJDFHDJKDH_OFFSET UNITYSDK_OFFSET(0x1CF88FD0)
#define CFBFAIOAGOM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF890E0)
#define CFBFAIOAGOM_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x1CF88E90)
#define CFBFAIOAGOM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1CF891D0)
#define CFBFAIOAGOM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF89430)
#define CFBFAIOAGOM_JIPAPHEFOAL_OFFSET UNITYSDK_OFFSET(0x1CF89320)
#define CFBFAIOAGOM_KPGOBCAKBIG_OFFSET UNITYSDK_OFFSET(0x1CF88D50)
#define CFBFAIOAGOM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF89310)
#define CFBFAIOAGOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF88D40)

inline static constexpr unsigned int CFBFAIOAGOM_TypeDefinitionIndex = 17968;

class CFBFAIOAGOM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* POPPIHKHGOH; // 0x18
	::System::String* AIJDDGBPMLL; // 0x20
	::IDPFLOCLNIJ PCKGGOHFLAO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 JLKJGDMOMDF; // 0x3C
	::System::Int32 DGOHEMAHCHJ; // 0x40
	::System::Int32 MKBOALJNGDB; // 0x44

	::System::Void _ctor(::IDPFLOCLNIJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IDPFLOCLNIJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CFBFAIOAGOM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KPGOBCAKBIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBFAIOAGOM_KPGOBCAKBIG_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBFAIOAGOM_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::String* DAJDFHDJKDH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBFAIOAGOM_DAJDFHDJKDH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBFAIOAGOM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBFAIOAGOM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBFAIOAGOM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* JIPAPHEFOAL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFBFAIOAGOM_JIPAPHEFOAL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CFBFAIOAGOM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
