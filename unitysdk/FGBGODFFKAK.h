#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define FGBGODFFKAK_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x803380)
#define FGBGODFFKAK_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FGBGODFFKAK_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FGBGODFFKAK_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x77C280)
#define FGBGODFFKAK_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FGBGODFFKAK_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x803390)
#define FGBGODFFKAK_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define FGBGODFFKAK__CTOR_OFFSET UNITYSDK_OFFSET(0x3CB2A0)

inline static constexpr unsigned int FGBGODFFKAK_TypeDefinitionIndex = 81885;

struct alignas(4) FGBGODFFKAK
{
	::System::UInt32 IJBJAOHKFCO; // 0x10
	::System::Boolean GGKFIKAAJJB; // 0x14

	::System::Void _ctor(::System::UInt32 IFDJIKBJIKN, ::System::Boolean ALCJMOCCKDE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FGBGODFFKAK__CTOR_OFFSET))(this, IFDJIKBJIKN, ALCJMOCCKDE);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBGODFFKAK_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBGODFFKAK_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBGODFFKAK_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBGODFFKAK_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBGODFFKAK_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBGODFFKAK_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBGODFFKAK_OJDBLADOKEP_OFFSET))(this);
	}
};
