#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JGGEIFGHPBC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NKOHJMMONIB_CEBMAJICPDH_OFFSET UNITYSDK_OFFSET(0x1BB8F240)
#define NKOHJMMONIB_DHFIFLBBOEG_OFFSET UNITYSDK_OFFSET(0x1BB8EE60)
#define NKOHJMMONIB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB8ED70)
#define NKOHJMMONIB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1BB8F0F0)
#define NKOHJMMONIB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB8F230)
#define NKOHJMMONIB_KDCGKHAPLJI_OFFSET UNITYSDK_OFFSET(0x1BB8EFA0)
#define NKOHJMMONIB_LEKEOBDGEJH_OFFSET UNITYSDK_OFFSET(0x1BB8F380)
#define NKOHJMMONIB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB8F0E0)
#define NKOHJMMONIB__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB8ED60)

inline static constexpr unsigned int NKOHJMMONIB_TypeDefinitionIndex = 16679;

class NKOHJMMONIB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* MBMLKKGHHBI; // 0x18
	::JGGEIFGHPBC PCKGGOHFLAO; // 0x20
	::System::Int32 JNDJDAKEEEF; // 0x30
	::System::Int32 OCHGKLHCJND; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 DCFBCOFNNFJ; // 0x40

	::System::Void _ctor(::JGGEIFGHPBC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JGGEIFGHPBC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NKOHJMMONIB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOHJMMONIB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DHFIFLBBOEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOHJMMONIB_DHFIFLBBOEG_OFFSET))(this);
	}

	::System::Int32 KDCGKHAPLJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOHJMMONIB_KDCGKHAPLJI_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOHJMMONIB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOHJMMONIB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKOHJMMONIB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CEBMAJICPDH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOHJMMONIB_CEBMAJICPDH_OFFSET))(this);
	}

	::System::String* LEKEOBDGEJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKOHJMMONIB_LEKEOBDGEJH_OFFSET))(this);
	}
};
