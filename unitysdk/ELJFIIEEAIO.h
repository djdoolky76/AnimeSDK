#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNLKODDCLNH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ELJFIIEEAIO_DJBBBOABGCH_OFFSET UNITYSDK_OFFSET(0x16B45CF0)
#define ELJFIIEEAIO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B45AB0)
#define ELJFIIEEAIO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B45AA0)
#define ELJFIIEEAIO_HFFCNCGPLLL_OFFSET UNITYSDK_OFFSET(0x16B45F40)
#define ELJFIIEEAIO_HGJKAEEMCGJ_OFFSET UNITYSDK_OFFSET(0x16B45BB0)
#define ELJFIIEEAIO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B45BA0)
#define ELJFIIEEAIO_NIJPAFHMNNN_OFFSET UNITYSDK_OFFSET(0x16B45E30)
#define ELJFIIEEAIO__CTOR_OFFSET UNITYSDK_OFFSET(0x16B45A90)

inline static constexpr unsigned int ELJFIIEEAIO_TypeDefinitionIndex = 9206;

class ELJFIIEEAIO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* ADJOEFDNHOF; // 0x18
	::FNLKODDCLNH PCKGGOHFLAO; // 0x20
	::System::String* NIGCNGCNNHD; // 0x30
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 HMGKMFKEDCJ; // 0x3C
	::System::Int32 DPDNEAANDAP; // 0x40

	::System::Void _ctor(::FNLKODDCLNH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FNLKODDCLNH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ELJFIIEEAIO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELJFIIEEAIO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJFIIEEAIO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJFIIEEAIO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 HGJKAEEMCGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJFIIEEAIO_HGJKAEEMCGJ_OFFSET))(this);
	}

	::System::Int32 DJBBBOABGCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJFIIEEAIO_DJBBBOABGCH_OFFSET))(this);
	}

	::System::String* NIJPAFHMNNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJFIIEEAIO_NIJPAFHMNNN_OFFSET))(this);
	}

	::System::String* HFFCNCGPLLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ELJFIIEEAIO_HFFCNCGPLLL_OFFSET))(this);
	}
};
