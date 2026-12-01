#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define PLLBAEMBKOC_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x8967D0)
#define PLLBAEMBKOC_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define PLLBAEMBKOC_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define PLLBAEMBKOC_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x6BEFA0)
#define PLLBAEMBKOC_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define PLLBAEMBKOC_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x8967E0)
#define PLLBAEMBKOC_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define PLLBAEMBKOC__CTOR_OFFSET UNITYSDK_OFFSET(0x8967B0)

inline static constexpr unsigned int PLLBAEMBKOC_TypeDefinitionIndex = 90212;

struct alignas(4) PLLBAEMBKOC
{
	::System::UInt32 GDFLFMMBNDA; // 0x10
	::System::UInt32 AJIBECOGHGM; // 0x14
	::System::Single DMJOGAGEPOE; // 0x18
	::System::Single FFCJINCANJM; // 0x1C

	::System::Void _ctor(::System::UInt32 CFOOJBFHDGL, ::System::UInt32 MINEMLPLKHJ, ::System::Single DOGJFNMJJPC, ::System::Single PAJLNBOMMMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PLLBAEMBKOC__CTOR_OFFSET))(this, CFOOJBFHDGL, MINEMLPLKHJ, DOGJFNMJJPC, PAJLNBOMMMG);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLBAEMBKOC_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLBAEMBKOC_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLBAEMBKOC_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLBAEMBKOC_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLBAEMBKOC_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLBAEMBKOC_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLBAEMBKOC_OJDBLADOKEP_OFFSET))(this);
	}
};
