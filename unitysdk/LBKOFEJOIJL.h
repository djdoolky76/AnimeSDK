#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define LBKOFEJOIJL_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x76F4E0)
#define LBKOFEJOIJL_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LBKOFEJOIJL_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LBKOFEJOIJL_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4F85B0)
#define LBKOFEJOIJL_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LBKOFEJOIJL_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x76F4F0)
#define LBKOFEJOIJL_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define LBKOFEJOIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x38F7F0)

inline static constexpr unsigned int LBKOFEJOIJL_TypeDefinitionIndex = 94440;

struct alignas(4) LBKOFEJOIJL
{
	::System::UInt32 KGOICPLLHNG; // 0x10
	::System::Boolean ENKBBCLGPHG; // 0x14
	::System::Boolean LCOGECHPPPG; // 0x15

	::System::Void _ctor(::System::UInt32 EBBEDBFHHEI, ::System::Boolean BGBKOPKPONF, ::System::Boolean HFPOFGOOOKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LBKOFEJOIJL__CTOR_OFFSET))(this, EBBEDBFHHEI, BGBKOPKPONF, HFPOFGOOOKC);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOFEJOIJL_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOFEJOIJL_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOFEJOIJL_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOFEJOIJL_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOFEJOIJL_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOFEJOIJL_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKOFEJOIJL_OJDBLADOKEP_OFFSET))(this);
	}
};
