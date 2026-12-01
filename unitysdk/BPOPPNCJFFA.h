#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKIOIDAEIIK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BPOPPNCJFFA_DAOKJENIMEG_OFFSET UNITYSDK_OFFSET(0x17F7DA80)
#define BPOPPNCJFFA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17F7DFA0)
#define BPOPPNCJFFA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17F7DE50)
#define BPOPPNCJFFA_GOKELPKGIGM_OFFSET UNITYSDK_OFFSET(0x17F7DD10)
#define BPOPPNCJFFA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17F7DF90)
#define BPOPPNCJFFA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17F7DD00)
#define BPOPPNCJFFA_NHDIDEMEFMJ_OFFSET UNITYSDK_OFFSET(0x17F7DBC0)
#define BPOPPNCJFFA__CTOR_OFFSET UNITYSDK_OFFSET(0x17F7DA70)

inline static constexpr unsigned int BPOPPNCJFFA_TypeDefinitionIndex = 11149;

class BPOPPNCJFFA : public ::System::Object
{
public:
	::AKIOIDAEIIK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 FDPLOFBNMOJ; // 0x2C
	::System::Int32 DPNAJNMAPEE; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 NPJMCLPDGCL; // 0x38

	::System::Void _ctor(::AKIOIDAEIIK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AKIOIDAEIIK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BPOPPNCJFFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DAOKJENIMEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPPNCJFFA_DAOKJENIMEG_OFFSET))(this);
	}

	::System::Int32 NHDIDEMEFMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPPNCJFFA_NHDIDEMEFMJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPPNCJFFA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GOKELPKGIGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPPNCJFFA_GOKELPKGIGM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPPNCJFFA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BPOPPNCJFFA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPOPPNCJFFA_DJOBENINBLG_OFFSET))(this);
	}
};
