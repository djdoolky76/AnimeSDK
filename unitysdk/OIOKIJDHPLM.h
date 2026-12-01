#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define OIOKIJDHPLM_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x88CE40)
#define OIOKIJDHPLM_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OIOKIJDHPLM_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OIOKIJDHPLM_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x6D06A0)
#define OIOKIJDHPLM_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OIOKIJDHPLM_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x88CE50)
#define OIOKIJDHPLM_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define OIOKIJDHPLM__CTOR_OFFSET UNITYSDK_OFFSET(0x88CEB0)

inline static constexpr unsigned int OIOKIJDHPLM_TypeDefinitionIndex = 74654;

struct alignas(4) OIOKIJDHPLM
{
	::System::UInt32 FPIMLJMKLDO; // 0x10
	::System::Single ENHAGBINNFN; // 0x14
	::System::UInt32 PCMANENMOBN; // 0x18
	::System::UInt32 DOPMCLIFOCA; // 0x1C

	::System::Void _ctor(::System::UInt32 GMGKADHKCJP, ::System::Single HNKPIJBBEMN, ::System::UInt32 KCOOENBJFGO, ::System::UInt32 GJFHHEBPBIF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + OIOKIJDHPLM__CTOR_OFFSET))(this, GMGKADHKCJP, HNKPIJBBEMN, KCOOENBJFGO, GJFHHEBPBIF);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOKIJDHPLM_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOKIJDHPLM_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOKIJDHPLM_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOKIJDHPLM_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOKIJDHPLM_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOKIJDHPLM_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIOKIJDHPLM_OJDBLADOKEP_OFFSET))(this);
	}
};
