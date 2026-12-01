#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLFFONFFDNC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EACBJDJNGPF_DHAABEFPMAI_OFFSET UNITYSDK_OFFSET(0x1535C5B0)
#define EACBJDJNGPF_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1535C6F0)
#define EACBJDJNGPF_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1535C7E0)
#define EACBJDJNGPF_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x1535CB80)
#define EACBJDJNGPF_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1535C5A0)
#define EACBJDJNGPF_HIHHEJCNMLL_OFFSET UNITYSDK_OFFSET(0x1535CA70)
#define EACBJDJNGPF_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x1535C930)
#define EACBJDJNGPF_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1535C920)
#define EACBJDJNGPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1535C590)

inline static constexpr unsigned int EACBJDJNGPF_TypeDefinitionIndex = 15142;

class EACBJDJNGPF : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* AGJGKGOHMJL; // 0x18
	::DLFFONFFDNC PCKGGOHFLAO; // 0x20
	::System::Int32 DGOHEMAHCHJ; // 0x30
	::System::Int32 EPLOODLDANB; // 0x34
	::System::Int32 PEPIMBOOCML; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 OCILPNBPPGP; // 0x40

	::System::Void _ctor(::DLFFONFFDNC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DLFFONFFDNC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EACBJDJNGPF__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EACBJDJNGPF_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DHAABEFPMAI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EACBJDJNGPF_DHAABEFPMAI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EACBJDJNGPF_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EACBJDJNGPF_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EACBJDJNGPF_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EACBJDJNGPF_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* HIHHEJCNMLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EACBJDJNGPF_HIHHEJCNMLL_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EACBJDJNGPF_FJJPEKNKNNC_OFFSET))(this);
	}
};
