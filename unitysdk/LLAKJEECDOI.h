#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define LLAKJEECDOI_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7C50F0)
#define LLAKJEECDOI_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LLAKJEECDOI_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LLAKJEECDOI_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x776C60)
#define LLAKJEECDOI_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LLAKJEECDOI_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7C5100)
#define LLAKJEECDOI_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define LLAKJEECDOI__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5160)

inline static constexpr unsigned int LLAKJEECDOI_TypeDefinitionIndex = 65772;

struct alignas(4) LLAKJEECDOI
{
	::System::UInt32 CFBOHMPEPPP; // 0x10
	::System::UInt64 ADLLDKLAJHG; // 0x14
	::System::UInt32 MJDBDOFKNLO; // 0x1C
	::System::Boolean HFBFBHJLFOO; // 0x20
	::System::UInt32 IHDEBNEILGL; // 0x21

	::System::Void _ctor(::System::UInt32 NKNFIFLPMIP, ::System::UInt64 JGCGJCPCKAG, ::System::UInt32 FGHBDKFFMND, ::System::Boolean BJGNMBALDIF, ::System::UInt32 JPAABCLPJFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::System::UInt32, ::System::Boolean, ::System::UInt32))((::PBYTE)hIl2Cpp + LLAKJEECDOI__CTOR_OFFSET))(this, NKNFIFLPMIP, JGCGJCPCKAG, FGHBDKFFMND, BJGNMBALDIF, JPAABCLPJFL);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAKJEECDOI_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAKJEECDOI_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAKJEECDOI_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAKJEECDOI_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAKJEECDOI_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAKJEECDOI_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLAKJEECDOI_OJDBLADOKEP_OFFSET))(this);
	}
};
