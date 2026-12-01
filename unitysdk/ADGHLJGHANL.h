#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFIJKIAGAEP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ADGHLJGHANL_CBGFIMAHANN_OFFSET UNITYSDK_OFFSET(0x19095B40)
#define ADGHLJGHANL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19095940)
#define ADGHLJGHANL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x19095C60)
#define ADGHLJGHANL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19095930)
#define ADGHLJGHANL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19095C50)
#define ADGHLJGHANL_OEFMNHMOLLJ_OFFSET UNITYSDK_OFFSET(0x19095A30)
#define ADGHLJGHANL__CTOR_OFFSET UNITYSDK_OFFSET(0x19095920)

inline static constexpr unsigned int ADGHLJGHANL_TypeDefinitionIndex = 15699;

class ADGHLJGHANL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* OJLHKBFHFGO; // 0x18
	::MFIJKIAGAEP PCKGGOHFLAO; // 0x20
	::System::String* OHGBMMNGEOF; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte NALJFKDIGOE; // 0x3B
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::MFIJKIAGAEP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MFIJKIAGAEP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ADGHLJGHANL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADGHLJGHANL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADGHLJGHANL_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* OEFMNHMOLLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADGHLJGHANL_OEFMNHMOLLJ_OFFSET))(this);
	}

	::System::String* CBGFIMAHANN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADGHLJGHANL_CBGFIMAHANN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADGHLJGHANL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADGHLJGHANL_GCBPCEEKCKB_OFFSET))(this);
	}
};
