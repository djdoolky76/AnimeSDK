#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define EDELDDCLGHP_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7F63C0)
#define EDELDDCLGHP_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EDELDDCLGHP_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EDELDDCLGHP_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4F85B0)
#define EDELDDCLGHP_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EDELDDCLGHP_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7F63D0)
#define EDELDDCLGHP_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define EDELDDCLGHP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6430)

inline static constexpr unsigned int EDELDDCLGHP_TypeDefinitionIndex = 63225;

struct alignas(4) EDELDDCLGHP
{
	::System::UInt32 ADIACGJHGDK; // 0x10
	::System::Int32 ANCJIPLOCIP; // 0x14
	::System::Boolean ENKBBCLGPHG; // 0x18
	::System::Boolean LCOGECHPPPG; // 0x19

	::System::Void _ctor(::System::UInt32 OBDOPGEENFB, ::System::Int32 GFFMHPMPOKP, ::System::Boolean BGBKOPKPONF, ::System::Boolean HFPOFGOOOKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EDELDDCLGHP__CTOR_OFFSET))(this, OBDOPGEENFB, GFFMHPMPOKP, BGBKOPKPONF, HFPOFGOOOKC);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + EDELDDCLGHP_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + EDELDDCLGHP_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + EDELDDCLGHP_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + EDELDDCLGHP_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDELDDCLGHP_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + EDELDDCLGHP_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDELDDCLGHP_OJDBLADOKEP_OFFSET))(this);
	}
};
