#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECCPHBLNJME.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GHNAMAJAMBA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17424A40)
#define GHNAMAJAMBA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17424B30)
#define GHNAMAJAMBA_GOILIDLAPJB_OFFSET UNITYSDK_OFFSET(0x17424920)
#define GHNAMAJAMBA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17424910)
#define GHNAMAJAMBA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17424A30)
#define GHNAMAJAMBA_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x17424C70)
#define GHNAMAJAMBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17424900)

inline static constexpr unsigned int GHNAMAJAMBA_TypeDefinitionIndex = 17428;

class GHNAMAJAMBA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* DCJOHLBIPJO; // 0x18
	::ECCPHBLNJME PCKGGOHFLAO; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 AOMIAOLIHLK; // 0x38

	::System::Void _ctor(::ECCPHBLNJME PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ECCPHBLNJME, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GHNAMAJAMBA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GHNAMAJAMBA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* GOILIDLAPJB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNAMAJAMBA_GOILIDLAPJB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNAMAJAMBA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNAMAJAMBA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNAMAJAMBA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNAMAJAMBA_PBNLNLFPBHJ_OFFSET))(this);
	}
};
