#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define JNEEOFFFCNA_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x16B687E0)
#define JNEEOFFFCNA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16B68750)
#define JNEEOFFFCNA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16B68880)
#define JNEEOFFFCNA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x16B68630)
#define JNEEOFFFCNA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x16B68910)
#define JNEEOFFFCNA__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B686D0)
#define JNEEOFFFCNA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B68740)

inline static constexpr unsigned int JNEEOFFFCNA_TypeDefinitionIndex = 90993;

class JNEEOFFFCNA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x152; // 0x0
	::UnityEngine::Vector3 OJPEJFCBLIN; // 0x20
	::UnityEngine::Vector3 FHJJKNIEAJD; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNEEOFFFCNA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEEOFFFCNA__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEEOFFFCNA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEEOFFFCNA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEEOFFFCNA_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNEEOFFFCNA_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 GADFFJJDENA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JNEEOFFFCNA_PJPMNEMEHCJ_OFFSET))(this, HGPMHHLBDIO, GADFFJJDENA);
	}
};
