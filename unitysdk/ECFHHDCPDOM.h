#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/AkMonitorErrorCode.h"
#include "unitysdk/AkMonitorErrorLevel.h"
#include "unitysdk/EHJJNCNCBHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define ECFHHDCPDOM_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7E9BF0)
#define ECFHHDCPDOM_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x4F85B0)
#define ECFHHDCPDOM_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define ECFHHDCPDOM_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x764190)
#define ECFHHDCPDOM_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define ECFHHDCPDOM_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7E9C00)
#define ECFHHDCPDOM_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define ECFHHDCPDOM__CTOR_OFFSET UNITYSDK_OFFSET(0x7E9C60)

inline static constexpr unsigned int ECFHHDCPDOM_TypeDefinitionIndex = 46383;

struct alignas(4) ECFHHDCPDOM
{
	::AkMonitorErrorCode NDLKCKOMNDM; // 0x10
	::AkMonitorErrorLevel PGMAOPDLDNL; // 0x14
	::System::UInt32 PCMANENMOBN; // 0x18
	::System::UInt64 ADLLDKLAJHG; // 0x1C
	::EHJJNCNCBHE DHFCBFCOHNI; // 0x24
	::System::Boolean CNCOCPJCKCB; // 0x28

	::System::Void _ctor(::AkMonitorErrorCode FBBHBJOKNME, ::AkMonitorErrorLevel MKFHKECLAAI, ::System::UInt32 KCOOENBJFGO, ::System::UInt64 JGCGJCPCKAG, ::EHJJNCNCBHE BCEPDKEODDN, ::System::Boolean LIAAGPLFHAE)
	{
		return ((::System::Void(*)(::PVOID, ::AkMonitorErrorCode, ::AkMonitorErrorLevel, ::System::UInt32, ::System::UInt64, ::EHJJNCNCBHE, ::System::Boolean))((::PBYTE)hIl2Cpp + ECFHHDCPDOM__CTOR_OFFSET))(this, FBBHBJOKNME, MKFHKECLAAI, KCOOENBJFGO, JGCGJCPCKAG, BCEPDKEODDN, LIAAGPLFHAE);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFHHDCPDOM_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFHHDCPDOM_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFHHDCPDOM_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFHHDCPDOM_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFHHDCPDOM_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFHHDCPDOM_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFHHDCPDOM_OJDBLADOKEP_OFFSET))(this);
	}
};
