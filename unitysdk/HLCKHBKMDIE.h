#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/PLLLIJEGHIG.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define HLCKHBKMDIE_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x82F120)
#define HLCKHBKMDIE_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define HLCKHBKMDIE_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define HLCKHBKMDIE_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x82F130)
#define HLCKHBKMDIE_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define HLCKHBKMDIE_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x82F140)
#define HLCKHBKMDIE_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define HLCKHBKMDIE__CTOR_OFFSET UNITYSDK_OFFSET(0x82F1A0)

inline static constexpr unsigned int HLCKHBKMDIE_TypeDefinitionIndex = 42686;

struct alignas(4) HLCKHBKMDIE
{
	::System::UInt64 ADLLDKLAJHG; // 0x10
	::System::UInt32 NCLPNBGNBOL; // 0x18
	::System::UInt32 LHHGBDCLMBF; // 0x1C
	::System::UInt32 MCLGJOKIDDF; // 0x20
	::PLLLIJEGHIG BJKKMLPDAMP; // 0x24
	::System::Single LBEJGCHGPCJ; // 0x25
	::System::Int32 FOKDLLGMIFE; // 0x29
	::System::Int32 CJCPIOKIBCJ; // 0x2D
	::System::Int32 INPDPBFFCJP; // 0x31
	::System::Single LEFNOBGDHEC; // 0x35
	::System::Single AFGHDFFCMDM; // 0x39
	::System::Single LOAAFABDGLA; // 0x3D
	::System::Single KNJDICALJMM; // 0x41
	::System::UInt32 IHDEBNEILGL; // 0x45

	::System::Void _ctor(::System::UInt64 JGCGJCPCKAG, ::System::UInt32 BACCIIKLGJN, ::System::UInt32 NDIOOKBDHBG, ::System::UInt32 NBEJKBIPBMM, ::PLLLIJEGHIG PHMDHAPANBN, ::System::Single CIKHPEGNGAK, ::System::Int32 GLHBKKECFNB, ::System::Int32 ADBDLMCLICF, ::System::Int32 OGMNNIELOIP, ::System::Single NOHOBLNEIBG, ::System::Single ANHCACCFIAN, ::System::Single DOFKCPLKPND, ::System::Single EDNIBDAMDFA, ::System::UInt32 JPAABCLPJFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::PLLLIJEGHIG, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + HLCKHBKMDIE__CTOR_OFFSET))(this, JGCGJCPCKAG, BACCIIKLGJN, NDIOOKBDHBG, NBEJKBIPBMM, PHMDHAPANBN, CIKHPEGNGAK, GLHBKKECFNB, ADBDLMCLICF, OGMNNIELOIP, NOHOBLNEIBG, ANHCACCFIAN, DOFKCPLKPND, EDNIBDAMDFA, JPAABCLPJFL);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCKHBKMDIE_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCKHBKMDIE_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCKHBKMDIE_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCKHBKMDIE_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCKHBKMDIE_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCKHBKMDIE_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCKHBKMDIE_OJDBLADOKEP_OFFSET))(this);
	}
};
