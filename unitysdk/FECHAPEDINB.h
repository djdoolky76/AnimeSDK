#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define FECHAPEDINB_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7DF760)
#define FECHAPEDINB_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define FECHAPEDINB_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FECHAPEDINB_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x764190)
#define FECHAPEDINB_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FECHAPEDINB_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7DF770)
#define FECHAPEDINB_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define FECHAPEDINB__CTOR_OFFSET UNITYSDK_OFFSET(0x3CB2A0)

inline static constexpr unsigned int FECHAPEDINB_TypeDefinitionIndex = 68765;

struct alignas(4) FECHAPEDINB
{
	::System::UInt32 BFMMAAICLKH; // 0x10
	::System::Boolean LAOOPMCEBIP; // 0x14

	::System::Void _ctor(::System::UInt32 AHEADPEHEPD, ::System::Boolean BCILAHHPCJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FECHAPEDINB__CTOR_OFFSET))(this, AHEADPEHEPD, BCILAHHPCJC);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHAPEDINB_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHAPEDINB_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHAPEDINB_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHAPEDINB_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHAPEDINB_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHAPEDINB_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FECHAPEDINB_OJDBLADOKEP_OFFSET))(this);
	}
};
