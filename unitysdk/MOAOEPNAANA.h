#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJEPHPJAKMK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MOAOEPNAANA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7ACA70)
#define MOAOEPNAANA_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x1E7ACCB0)
#define MOAOEPNAANA_FKIINDKPIJN_OFFSET UNITYSDK_OFFSET(0x1E7ACB60)
#define MOAOEPNAANA_GKPAGNBGFOP_OFFSET UNITYSDK_OFFSET(0x1E7AC810)
#define MOAOEPNAANA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7ACCA0)
#define MOAOEPNAANA_IMHOJLBMEPE_OFFSET UNITYSDK_OFFSET(0x1E7ACDC0)
#define MOAOEPNAANA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7ACA60)
#define MOAOEPNAANA_NMLPAGIAIMK_OFFSET UNITYSDK_OFFSET(0x1E7AC950)
#define MOAOEPNAANA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AC800)

inline static constexpr unsigned int MOAOEPNAANA_TypeDefinitionIndex = 15317;

class MOAOEPNAANA : public ::System::Object
{
public:
	::IJEPHPJAKMK PCKGGOHFLAO; // 0x10
	::System::String* IGMCFNIELBE; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* FGBFEGIHHJL; // 0x30
	::System::Int32 KIFAACNNJKI; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 NPNPIDLIFDD; // 0x40
	::System::Int32 PILAPDCGDIO; // 0x44
	::System::Int32 LDKIOFOLGLO; // 0x48

	::System::Void _ctor(::IJEPHPJAKMK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IJEPHPJAKMK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MOAOEPNAANA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GKPAGNBGFOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOEPNAANA_GKPAGNBGFOP_OFFSET))(this);
	}

	::System::String* NMLPAGIAIMK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOEPNAANA_NMLPAGIAIMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOEPNAANA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOEPNAANA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FKIINDKPIJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOEPNAANA_FKIINDKPIJN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOAOEPNAANA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOEPNAANA_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 IMHOJLBMEPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOAOEPNAANA_IMHOJLBMEPE_OFFSET))(this);
	}
};
