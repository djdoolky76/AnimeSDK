#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define JKGCLOACFFM_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x603BE0)
#define JKGCLOACFFM_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define JKGCLOACFFM_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define JKGCLOACFFM_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4F85B0)
#define JKGCLOACFFM_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define JKGCLOACFFM_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x603BF0)
#define JKGCLOACFFM_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define JKGCLOACFFM__CTOR_OFFSET UNITYSDK_OFFSET(0x603C50)

inline static constexpr unsigned int JKGCLOACFFM_TypeDefinitionIndex = 53450;

struct alignas(4) JKGCLOACFFM
{
	::System::UInt32 KGOICPLLHNG; // 0x10
	::System::UInt64 ADLLDKLAJHG; // 0x14
	::System::Int32 CNDONDDGBCD; // 0x1C
	::System::Int32 KNECIIEDELH; // 0x20
	::System::Boolean OOFBHMJKOCO; // 0x24
	::System::UInt32 IHDEBNEILGL; // 0x25

	::System::Void _ctor(::System::UInt32 EBBEDBFHHEI, ::System::UInt64 JGCGJCPCKAG, ::System::Int32 GCEIEJJHKGD, ::System::Int32 NNOHHBJEBKK, ::System::Boolean KPBEJOFHAFM, ::System::UInt32 JPAABCLPJFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + JKGCLOACFFM__CTOR_OFFSET))(this, EBBEDBFHHEI, JGCGJCPCKAG, GCEIEJJHKGD, NNOHHBJEBKK, KPBEJOFHAFM, JPAABCLPJFL);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGCLOACFFM_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGCLOACFFM_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGCLOACFFM_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGCLOACFFM_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGCLOACFFM_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGCLOACFFM_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKGCLOACFFM_OJDBLADOKEP_OFFSET))(this);
	}
};
