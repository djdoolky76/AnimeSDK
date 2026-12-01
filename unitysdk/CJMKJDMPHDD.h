#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CJMKJDMPHDD_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x199E8E90)
#define CJMKJDMPHDD_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x199E8D70)
#define CJMKJDMPHDD_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x199E8F30)
#define CJMKJDMPHDD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x199E8C50)
#define CJMKJDMPHDD_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x199E8E00)
#define CJMKJDMPHDD__CCTOR_OFFSET UNITYSDK_OFFSET(0x199E8CF0)
#define CJMKJDMPHDD__CTOR_OFFSET UNITYSDK_OFFSET(0x199E8D60)

inline static constexpr unsigned int CJMKJDMPHDD_TypeDefinitionIndex = 58490;

class CJMKJDMPHDD : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x154; // 0x0
	::UnityEngine::Vector3 OJPEJFCBLIN; // 0x20
	::UnityEngine::Vector3 FHJJKNIEAJD; // 0x2C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CJMKJDMPHDD__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMKJDMPHDD__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMKJDMPHDD_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMKJDMPHDD_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::UnityEngine::Vector3 HGPMHHLBDIO, ::UnityEngine::Vector3 GADFFJJDENA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CJMKJDMPHDD_PJPMNEMEHCJ_OFFSET))(this, HGPMHHLBDIO, GADFFJJDENA);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMKJDMPHDD_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJMKJDMPHDD_KNGGFBIANFE_OFFSET))(this);
	}
};
