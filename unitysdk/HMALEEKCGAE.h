#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/AkActionOnEventType.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define HMALEEKCGAE_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x851A80)
#define HMALEEKCGAE_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define HMALEEKCGAE_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define HMALEEKCGAE_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4F85B0)
#define HMALEEKCGAE_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define HMALEEKCGAE_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x851A90)
#define HMALEEKCGAE_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define HMALEEKCGAE__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)

inline static constexpr unsigned int HMALEEKCGAE_TypeDefinitionIndex = 57155;

struct alignas(4) HMALEEKCGAE
{
	::System::UInt32 PCMANENMOBN; // 0x10
	::AkActionOnEventType DFJEDBPDFEE; // 0x14
	::System::Int32 ACIJNDOPEBN; // 0x18

	::System::Void _ctor(::System::UInt32 KCOOENBJFGO, ::AkActionOnEventType EEGJLNBJNBI, ::System::Int32 IJGJKFKHMBJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AkActionOnEventType, ::System::Int32))((::PBYTE)hIl2Cpp + HMALEEKCGAE__CTOR_OFFSET))(this, KCOOENBJFGO, EEGJLNBJNBI, IJGJKFKHMBJ);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALEEKCGAE_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALEEKCGAE_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALEEKCGAE_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALEEKCGAE_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALEEKCGAE_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALEEKCGAE_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMALEEKCGAE_OJDBLADOKEP_OFFSET))(this);
	}
};
