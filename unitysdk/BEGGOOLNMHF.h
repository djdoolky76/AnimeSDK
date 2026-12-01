#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JMIHMCCAJJO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BEGGOOLNMHF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B13EC0)
#define BEGGOOLNMHF_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16B14100)
#define BEGGOOLNMHF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B13FB0)
#define BEGGOOLNMHF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B14380)
#define BEGGOOLNMHF_MOGHOMGBNFN_OFFSET UNITYSDK_OFFSET(0x16B14240)
#define BEGGOOLNMHF_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x16B13FC0)
#define BEGGOOLNMHF__CTOR_OFFSET UNITYSDK_OFFSET(0x16B13EB0)

inline static constexpr unsigned int BEGGOOLNMHF_TypeDefinitionIndex = 9194;

class BEGGOOLNMHF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JMIHMCCAJJO PCKGGOHFLAO; // 0x18
	::System::Int32 LKJJEMKKLOF; // 0x28
	::System::Int32 KHEKFMFIJGO; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34

	::System::Void _ctor(::JMIHMCCAJJO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JMIHMCCAJJO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BEGGOOLNMHF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGGOOLNMHF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BEGGOOLNMHF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGGOOLNMHF_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGGOOLNMHF_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 MOGHOMGBNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGGOOLNMHF_MOGHOMGBNFN_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGGOOLNMHF_LHFANFEPJHL_OFFSET))(this);
	}
};
