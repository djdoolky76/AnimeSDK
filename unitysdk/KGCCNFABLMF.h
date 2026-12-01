#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHFLEELNOJK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KGCCNFABLMF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17C3DD70)
#define KGCCNFABLMF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17C3DFA0)
#define KGCCNFABLMF_GKODLIDCKAL_OFFSET UNITYSDK_OFFSET(0x17C3DE60)
#define KGCCNFABLMF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17C3E0E0)
#define KGCCNFABLMF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17C3DD60)
#define KGCCNFABLMF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C3DD50)

inline static constexpr unsigned int KGCCNFABLMF_TypeDefinitionIndex = 10173;

class KGCCNFABLMF : public ::System::Object
{
public:
	::PHFLEELNOJK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 DIKBFMLBIBI; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::PHFLEELNOJK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PHFLEELNOJK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KGCCNFABLMF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCCNFABLMF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCCNFABLMF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GKODLIDCKAL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCCNFABLMF_GKODLIDCKAL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGCCNFABLMF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KGCCNFABLMF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
