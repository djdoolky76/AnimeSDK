#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNOAPGCJHDH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AFKMPODCGBA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CD2300)
#define AFKMPODCGBA_EIGNNKKEKJH_OFFSET UNITYSDK_OFFSET(0x16CD23F0)
#define AFKMPODCGBA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16CD26C0)
#define AFKMPODCGBA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CD2070)
#define AFKMPODCGBA_JIAIGPBEONE_OFFSET UNITYSDK_OFFSET(0x16CD2080)
#define AFKMPODCGBA_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x16CD21C0)
#define AFKMPODCGBA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CD2060)
#define AFKMPODCGBA__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD2050)

inline static constexpr unsigned int AFKMPODCGBA_TypeDefinitionIndex = 9185;

class AFKMPODCGBA : public ::System::Object
{
public:
	::CNOAPGCJHDH PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* LOPKCGJFOPJ; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 KEJMLACPEBD; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 BOJGMFJJIJP; // 0x3C

	::System::Void _ctor(::CNOAPGCJHDH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNOAPGCJHDH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AFKMPODCGBA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMPODCGBA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFKMPODCGBA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 JIAIGPBEONE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMPODCGBA_JIAIGPBEONE_OFFSET))(this);
	}

	::System::Int32 JNMNEFIEEOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMPODCGBA_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMPODCGBA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* EIGNNKKEKJH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMPODCGBA_EIGNNKKEKJH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AFKMPODCGBA_GCBPCEEKCKB_OFFSET))(this);
	}
};
