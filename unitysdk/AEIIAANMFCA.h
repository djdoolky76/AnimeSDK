#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define AEIIAANMFCA_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x8747B0)
#define AEIIAANMFCA_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AEIIAANMFCA_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AEIIAANMFCA_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x6D06A0)
#define AEIIAANMFCA_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AEIIAANMFCA_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x8747C0)
#define AEIIAANMFCA_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define AEIIAANMFCA__CTOR_OFFSET UNITYSDK_OFFSET(0x81E920)

inline static constexpr unsigned int AEIIAANMFCA_TypeDefinitionIndex = 53759;

struct alignas(4) AEIIAANMFCA
{
	::System::UInt32 FMDHOAGLFEF; // 0x10
	::System::UInt32 MCKOMFFCBAG; // 0x14
	::System::UInt32 GJNCBPCKHNC; // 0x18
	::System::Boolean CODCFAMJOJO; // 0x1C
	::System::UInt32 MJDBDOFKNLO; // 0x1D

	::System::Void _ctor(::System::UInt32 GEEFJGOBLHI, ::System::UInt32 PIKPKBOBCEB, ::System::UInt32 NJOFLOBCDCO, ::System::Boolean AFJMGAHIDEG, ::System::UInt32 FGHBDKFFMND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + AEIIAANMFCA__CTOR_OFFSET))(this, GEEFJGOBLHI, PIKPKBOBCEB, NJOFLOBCDCO, AFJMGAHIDEG, FGHBDKFFMND);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIIAANMFCA_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIIAANMFCA_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIIAANMFCA_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIIAANMFCA_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIIAANMFCA_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIIAANMFCA_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEIIAANMFCA_OJDBLADOKEP_OFFSET))(this);
	}
};
