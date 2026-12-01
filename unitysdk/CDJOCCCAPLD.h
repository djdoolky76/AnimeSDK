#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHGAAKJENHA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CDJOCCCAPLD_BIJHEGMHNON_OFFSET UNITYSDK_OFFSET(0x1CF876B0)
#define CDJOCCCAPLD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CF87800)
#define CDJOCCCAPLD_EAPPADDPOCL_OFFSET UNITYSDK_OFFSET(0x1CF87B80)
#define CDJOCCCAPLD_FKBHJHIAEPK_OFFSET UNITYSDK_OFFSET(0x1CF878F0)
#define CDJOCCCAPLD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1CF87A40)
#define CDJOCCCAPLD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CF877F0)
#define CDJOCCCAPLD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CF87A30)
#define CDJOCCCAPLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF876A0)

inline static constexpr unsigned int CDJOCCCAPLD_TypeDefinitionIndex = 14413;

class CDJOCCCAPLD : public ::System::Object
{
public:
	::DHGAAKJENHA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Int32 BIFCPMNOIDD; // 0x30
	::System::Int32 FGILEEAJHEC; // 0x34
	::System::Int32 MDIMIINJGEI; // 0x38

	::System::Void _ctor(::DHGAAKJENHA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DHGAAKJENHA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CDJOCCCAPLD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 BIJHEGMHNON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOCCCAPLD_BIJHEGMHNON_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CDJOCCCAPLD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOCCCAPLD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FKBHJHIAEPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOCCCAPLD_FKBHJHIAEPK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOCCCAPLD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOCCCAPLD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 EAPPADDPOCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDJOCCCAPLD_EAPPADDPOCL_OFFSET))(this);
	}
};
