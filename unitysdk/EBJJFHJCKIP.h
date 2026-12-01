#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

class ABLPFFANKED;

#define EBJJFHJCKIP_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x160E2E30)
#define EBJJFHJCKIP_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x160E2D30)
#define EBJJFHJCKIP_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x160E2ED0)
#define EBJJFHJCKIP_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x160E2C30)
#define EBJJFHJCKIP_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x160E2DC0)
#define EBJJFHJCKIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x160E2CB0)
#define EBJJFHJCKIP__CTOR_OFFSET UNITYSDK_OFFSET(0x160E2D20)

inline static constexpr unsigned int EBJJFHJCKIP_TypeDefinitionIndex = 80716;

class EBJJFHJCKIP : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x8B; // 0x0
	::ABLPFFANKED* CLNBILEGPMN; // 0x20
	::System::Double MMDHJJJKNCN; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBJJFHJCKIP__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJFHJCKIP__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJFHJCKIP_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJFHJCKIP_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::ABLPFFANKED* CBFNDHBOLAI, ::System::Double PACMBJGFHDJ)
	{
		return ((::System::Void(*)(::PVOID, ::ABLPFFANKED*, ::System::Double))((::PBYTE)hIl2Cpp + EBJJFHJCKIP_PJPMNEMEHCJ_OFFSET))(this, CBFNDHBOLAI, PACMBJGFHDJ);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJFHJCKIP_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJJFHJCKIP_KNGGFBIANFE_OFFSET))(this);
	}
};
