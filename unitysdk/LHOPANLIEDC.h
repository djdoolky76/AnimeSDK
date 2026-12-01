#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/AkCurveInterpolation.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define LHOPANLIEDC_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x737E80)
#define LHOPANLIEDC_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LHOPANLIEDC_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LHOPANLIEDC_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x6D06A0)
#define LHOPANLIEDC_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LHOPANLIEDC_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x737E90)
#define LHOPANLIEDC_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define LHOPANLIEDC__CTOR_OFFSET UNITYSDK_OFFSET(0x737EF0)

inline static constexpr unsigned int LHOPANLIEDC_TypeDefinitionIndex = 49476;

struct alignas(4) LHOPANLIEDC
{
	::System::UInt32 FPIMLJMKLDO; // 0x10
	::System::Single ENHAGBINNFN; // 0x14
	::System::Single PMCOMKIKKCA; // 0x18
	::System::Boolean HJHFGBLNAEE; // 0x1C
	::System::UInt64 ADLLDKLAJHG; // 0x1D
	::System::Int32 DCLLANHMPOP; // 0x25
	::AkCurveInterpolation FMOJCLMFEGG; // 0x29
	::System::UInt32 IHDEBNEILGL; // 0x2D

	::System::Void _ctor(::System::UInt32 GMGKADHKCJP, ::System::Single HNKPIJBBEMN, ::System::Single IFGPOKDLOBP, ::System::Boolean BAFIGPPBCBN, ::System::UInt64 JGCGJCPCKAG, ::System::Int32 JBKIGCLEDMO, ::AkCurveInterpolation KGODOGFKCCK, ::System::UInt32 JPAABCLPJFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Single, ::System::Boolean, ::System::UInt64, ::System::Int32, ::AkCurveInterpolation, ::System::UInt32))((::PBYTE)hIl2Cpp + LHOPANLIEDC__CTOR_OFFSET))(this, GMGKADHKCJP, HNKPIJBBEMN, IFGPOKDLOBP, BAFIGPPBCBN, JGCGJCPCKAG, JBKIGCLEDMO, KGODOGFKCCK, JPAABCLPJFL);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + LHOPANLIEDC_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + LHOPANLIEDC_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + LHOPANLIEDC_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + LHOPANLIEDC_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHOPANLIEDC_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + LHOPANLIEDC_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LHOPANLIEDC_OJDBLADOKEP_OFFSET))(this);
	}
};
