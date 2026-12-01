#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBCOEHKDGCB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LHGDKDJKLCM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158D2690)
#define LHGDKDJKLCM_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x158D2780)
#define LHGDKDJKLCM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x158D2A10)
#define LHGDKDJKLCM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158D2680)
#define LHGDKDJKLCM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158D28C0)
#define LHGDKDJKLCM_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x158D28D0)
#define LHGDKDJKLCM__CTOR_OFFSET UNITYSDK_OFFSET(0x158D2670)

inline static constexpr unsigned int LHGDKDJKLCM_TypeDefinitionIndex = 13654;

class LHGDKDJKLCM : public ::System::Object
{
public:
	::IBCOEHKDGCB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 DDAPBMMENBJ; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 MIJMAJJJNGF; // 0x34

	::System::Void _ctor(::IBCOEHKDGCB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IBCOEHKDGCB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LHGDKDJKLCM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHGDKDJKLCM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDKDJKLCM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FOGFACAOHCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDKDJKLCM_FOGFACAOHCM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDKDJKLCM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MBDJEGKABAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDKDJKLCM_MBDJEGKABAO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGDKDJKLCM_GCBPCEEKCKB_OFFSET))(this);
	}
};
