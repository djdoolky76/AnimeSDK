#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJMLDIJDNBF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LPLKPCKIFFO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB7C3B0)
#define LPLKPCKIFFO_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1BB7C5E0)
#define LPLKPCKIFFO_FLNGPFDJJCE_OFFSET UNITYSDK_OFFSET(0x1BB7C2A0)
#define LPLKPCKIFFO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB7C720)
#define LPLKPCKIFFO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB7C730)
#define LPLKPCKIFFO_NBJHJJKANDA_OFFSET UNITYSDK_OFFSET(0x1BB7C160)
#define LPLKPCKIFFO_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x1BB7C4A0)
#define LPLKPCKIFFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB7C150)

inline static constexpr unsigned int LPLKPCKIFFO_TypeDefinitionIndex = 15262;

class LPLKPCKIFFO : public ::System::Object
{
public:
	::System::String* CODHPNLINMG; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::CJMLDIJDNBF PCKGGOHFLAO; // 0x20
	::System::Int32 OCILPNBPPGP; // 0x30
	::System::Int32 IIMLEBEALBC; // 0x34
	::System::Byte NALJFKDIGOE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte IBBLKMJBGBE; // 0x3B
	::System::Int32 PMBIPJMNOAI; // 0x3C

	::System::Void _ctor(::CJMLDIJDNBF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CJMLDIJDNBF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LPLKPCKIFFO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NBJHJJKANDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLKPCKIFFO_NBJHJJKANDA_OFFSET))(this);
	}

	::System::String* FLNGPFDJJCE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLKPCKIFFO_FLNGPFDJJCE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLKPCKIFFO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLKPCKIFFO_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLKPCKIFFO_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LPLKPCKIFFO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPLKPCKIFFO_LHFANFEPJHL_OFFSET))(this);
	}
};
