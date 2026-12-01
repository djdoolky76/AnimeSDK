#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HAPODFEMEPI_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x13CC61B0)
#define HAPODFEMEPI_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x13CC6030)
#define HAPODFEMEPI_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x13CC60C0)
#define HAPODFEMEPI_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13CC5F20)
#define HAPODFEMEPI_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x13CC6150)
#define HAPODFEMEPI__CCTOR_OFFSET UNITYSDK_OFFSET(0x13CC5FB0)
#define HAPODFEMEPI__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC6020)

inline static constexpr unsigned int HAPODFEMEPI_TypeDefinitionIndex = 39203;

class HAPODFEMEPI : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x10A; // 0x0
	::System::Boolean ALFCKHAFLPP; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 IPDABOKOCOF; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HAPODFEMEPI__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPODFEMEPI__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPODFEMEPI_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPODFEMEPI_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPODFEMEPI_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 APFGPBGPIJF, ::System::Boolean EIKPIBCGIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + HAPODFEMEPI_PJPMNEMEHCJ_OFFSET))(this, APFGPBGPIJF, EIKPIBCGIEJ);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAPODFEMEPI_DDIGBPNLHBD_OFFSET))(this);
	}
};
