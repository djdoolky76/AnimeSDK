#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAGCFNBKHLD.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define FFBALGOFDJL_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x184D4BA0)
#define FFBALGOFDJL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x184D4A90)
#define FFBALGOFDJL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x184D4C40)
#define FFBALGOFDJL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x184D49A0)
#define FFBALGOFDJL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x184D4B20)
#define FFBALGOFDJL__CCTOR_OFFSET UNITYSDK_OFFSET(0x184D4A10)
#define FFBALGOFDJL__CTOR_OFFSET UNITYSDK_OFFSET(0x184D4A80)

inline static constexpr unsigned int FFBALGOFDJL_TypeDefinitionIndex = 74494;

class FFBALGOFDJL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x112; // 0x0
	::FAGCFNBKHLD DJIHAONLFPK; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FFBALGOFDJL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBALGOFDJL__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBALGOFDJL_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBALGOFDJL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::FAGCFNBKHLD DJIHAONLFPK)
	{
		return ((::System::Void(*)(::PVOID, ::FAGCFNBKHLD))((::PBYTE)hIl2Cpp + FFBALGOFDJL_PJPMNEMEHCJ_OFFSET))(this, DJIHAONLFPK);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBALGOFDJL_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFBALGOFDJL_KNGGFBIANFE_OFFSET))(this);
	}
};
