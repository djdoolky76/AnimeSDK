#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define JKFOMLIHEMP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1A0B1410)
#define JKFOMLIHEMP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1A0B12A0)
#define JKFOMLIHEMP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1A0B1380)
#define JKFOMLIHEMP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1A0B11A0)
#define JKFOMLIHEMP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1A0B1330)
#define JKFOMLIHEMP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A0B1220)
#define JKFOMLIHEMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B1290)

inline static constexpr unsigned int JKFOMLIHEMP_TypeDefinitionIndex = 91300;

class JKFOMLIHEMP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x45; // 0x0
	::System::Boolean LKLEBDMAJDO; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JKFOMLIHEMP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFOMLIHEMP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFOMLIHEMP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFOMLIHEMP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean DDACEBHJIGP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JKFOMLIHEMP_PJPMNEMEHCJ_OFFSET))(this, DDACEBHJIGP);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFOMLIHEMP_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKFOMLIHEMP_DDIGBPNLHBD_OFFSET))(this);
	}
};
